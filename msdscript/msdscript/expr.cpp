//
//  expr.cpp
//  msdscript
//
//  Created by MIN-SHAN, LEE on 1/28/26.
//

#include "expr.hpp"


NumExpr::NumExpr(int val) {
    this->val = val;
}

bool NumExpr::equals(Expr *e){
    NumExpr *n = dynamic_cast<NumExpr *>(e);
    if (n == nullptr){
        return false;
    }
    return (this->val == n->val);
}


    
AddExpr::AddExpr(Expr *lhs, Expr *rhs){
    this->lhs = lhs;
    this->rhs = rhs;
}

bool AddExpr::equals(Expr *e){
    AddExpr *n = dynamic_cast<AddExpr *>(e);
    if (n == nullptr){
        return false;
    }
    return (this->lhs->equals(n->lhs) && this->rhs->equals(n->rhs));
}


MultExpr::MultExpr(Expr *lhs, Expr *rhs){
    this->lhs = lhs;
    this->rhs = rhs;
}

bool MultExpr::equals(Expr *e){
    MultExpr *n = dynamic_cast<MultExpr *>(e);
    if (n == nullptr){
        return false;
    }
    return (this->lhs->equals(n->lhs) && this->rhs->equals(n->rhs));
}


VarExpr::VarExpr(std::string var){
    this->var = var;
}

bool VarExpr::equals(Expr *e){
    VarExpr *n = dynamic_cast<VarExpr *>(e);
    if (n == nullptr){
        return false;
    }
    
    return (this->var == n->var);
}
