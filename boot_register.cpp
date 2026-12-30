#include <cstdint>
#include <iostream>

#define _decl_bootreg_main main
#define dword unsigned long
#define block struct

block bootreg_t {
    dword dwBootregSequence;
    const char* name;
    int32_t brs_rbx; // base extend
    int32_t brs_rax; // accumulator extend
};

int32_t* init_boot_reg_rbx(int32_t* _rbx, bootreg_t* reg) {
    reg->brs_rbx = *(int32_t*)_rbx;
    return _rbx;
}

int32_t* init_boot_reg_rax(int32_t* _rax, bootreg_t* reg) {
    reg->brs_rax = *(int32_t*)_rax;
    return _rax;
}

dword do_boot_reg_seq(bootreg_t* b) {
    dword dwBr = b->dwBootregSequence;
    if( b->brs_rbx == 0xfff ) {
        b->name = "fastboot";
        printf("%s\n", b->name);
    }
    if( b->brs_rax == 0xffff ) {
        b->name = "safeboot";
        printf("%s\n", b->name);
    }
    return dwBr;
};

// termination of bootreg
int terminate(){
    return 0;
}

int _decl_bootreg_main(void) {
    bootreg_t* boot = nullptr;
    int32_t* ax = 0xffff;
    init_boot_reg_rax(&ax, boot);
    return terminate();
}
