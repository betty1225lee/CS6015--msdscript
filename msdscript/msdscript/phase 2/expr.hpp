//
//  expr.hpp
//  msdscript
//
//  Created by MIN-SHAN, LEE on 1/28/26.
//

#ifndef expr_hpp
#define expr_hpp
#include <string>

class Expr {
public:
    
    virtual ~Expr(){}
    
    virtual bool equals (Expr *e) = 0;
};


class NumExpr : public Expr {
public:
    
    int val;
    NumExpr(int val);
    virtual bool equals(Expr *e);
    
};

class AddExpr : public Expr {
public:
    Expr *lhs;
    Expr *rhs;
    AddExpr(Expr *lhs, Expr *rhs);
    virtual bool equals(Expr *e);
};

class MultExpr : public Expr {
public:
    Expr *lhs;
    Expr *rhs;
    MultExpr(Expr *lhs, Expr *rhs);
    virtual bool equals(Expr *e);
    
};

class VarExpr : public Expr {
public:
    std::string var;
    VarExpr(std::string var);
    virtual bool equals(Expr *e);
    
};

#endif /* expr_h */
