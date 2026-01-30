//
//  tests.cpp
//  msdscript
//
//  Created by MIN-SHAN, LEE on 1/28/26.
//

#include "catch.h"
#include "tests.hpp"
#include "expr.hpp"

TEST_CASE("NumExpr Equals") {
    NumExpr *n1 = new NumExpr(5);
    NumExpr *n2 = new NumExpr(5);
    NumExpr *n3 = new NumExpr(10);
    
    CHECK( n1->equals(n2) );      // true
    CHECK( !n1->equals(n3) );     // false
    CHECK( !n1->equals(new VarExpr("x")) ); // 不同型別應為 false
}

TEST_CASE("AddExpr Equals") {
    Expr *a1 = new AddExpr(new NumExpr(1), new NumExpr(2));
    Expr *a2 = new AddExpr(new NumExpr(1), new NumExpr(2));
    Expr *a3 = new AddExpr(new NumExpr(2), new NumExpr(1));

    CHECK( a1->equals(a2) ); // 結構完全一樣，true
    CHECK( !a1->equals(a3) ); // 順序不同，false
}

TEST_CASE("VarExpr Equals") {
    VarExpr *v1 = new VarExpr("x");
    VarExpr *v2 = new VarExpr("x");
    VarExpr *v3 = new VarExpr("y");
    
    CHECK( v1->equals(v2) );      // 同名，應為 true
    CHECK( !v1->equals(v3) );     // 不同名，應為 false
    CHECK( !v1->equals(new NumExpr(5)) ); // 不同型別，應為 false
}

TEST_CASE("MultExpr Equals") {
    Expr *m1 = new MultExpr(new NumExpr(2), new NumExpr(3));
    Expr *m2 = new MultExpr(new NumExpr(2), new NumExpr(3));
    Expr *m3 = new MultExpr(new NumExpr(3), new NumExpr(2)); // 順序相反

    CHECK( m1->equals(m2) ); // 結構完全一樣，true
    CHECK( !m1->equals(m3) ); // 雖然數值結果相同，但表達式結構不同，應為 false
    CHECK( !m1->equals(new AddExpr(new NumExpr(2), new NumExpr(3))) ); // 乘法 vs 加法，應為 false
}

TEST_CASE("Complex Nested Equals") {
    // 建立 (1 + x) * 5
    Expr *complex1 = new MultExpr(
        new AddExpr(new NumExpr(1), new VarExpr("x")),
        new NumExpr(5)
    );
    
    // 建立另一個 (1 + x) * 5
    Expr *complex2 = new MultExpr(
        new AddExpr(new NumExpr(1), new VarExpr("x")),
        new NumExpr(5)
    );

    // 建立 (1 + y) * 5
    Expr *complex3 = new MultExpr(
        new AddExpr(new NumExpr(1), new VarExpr("y")),
        new NumExpr(5)
    );

    CHECK( complex1->equals(complex2) ); // 完全一樣
    CHECK( !complex1->equals(complex3) ); // 內層變數不同
}
