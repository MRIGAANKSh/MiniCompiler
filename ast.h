#ifndef AST_H
#define AST_H

#include <string>
#include "symbol_table.h"
using namespace std;

struct Expr {
    virtual int eval() = 0;
    virtual ~Expr() {}
};

struct NumberExpr : Expr {
    int value;
    NumberExpr(int v) : value(v) {}
    int eval() override { return value; }
};

struct VarExpr : Expr {
    string name;
    SymbolTable* sym;

    VarExpr(string n, SymbolTable* s) : name(n), sym(s) {}

    int eval() override {
        return sym->get(name);
    }
};

struct BinExpr : Expr {
    char op;
    Expr* left;
    Expr* right;

    BinExpr(char o, Expr* l, Expr* r) : op(o), left(l), right(r) {}

    int eval() override {
        int a = left->eval();
        int b = right->eval();

        switch(op) {
            case '+': return a + b;
            case '-': return a - b;
            case '*': return a * b;
            case '/': return a / b;
        }
        return 0;
    }
};

#endif
