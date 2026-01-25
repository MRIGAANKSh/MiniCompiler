#include "symbol_table.h"

void SymbolTable::set(const string& name, int value) {
    table[name] = value;
}

int SymbolTable::get(const string& name) {
    if (table.find(name) == table.end()) {
        throw runtime_error("Undefined variable: " + name);
    }
    return table[name];
}
