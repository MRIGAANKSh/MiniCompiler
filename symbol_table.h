#ifndef SYMBOL_TABLE_H
#define SYMBOL_TABLE_H

#include <unordered_map>
#include <string>
#include <stdexcept>
using namespace std;

class SymbolTable {
    unordered_map<string,int> table;

public:
    void set(const string& name, int value);
    int get(const string& name);
};

#endif
