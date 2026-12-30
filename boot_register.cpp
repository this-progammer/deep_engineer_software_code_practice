#include <cstdint>
#include <iostream>

#define _decl_bootreg_main main
#define dword unsigned long
#define block struct

block bootreg_t {
    dword dwBootregSequence;
    char name[0x10];
    int32_t brs_rbx; // base extend
    int32_t brs_rax; // accumulator extend
};

// termination of bootreg
int terminate(){
    return 0;
}

int _decl_bootreg_main(void) {
    return terminate();
}
