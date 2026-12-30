#include <cstdint>
#include <iostream>

#define DWORD unsigned long
#define uptr64(uint64_t)

DWORD __sig_call_impl() {
    uint32_t rbx = 0;
        if(rbx != (DWORD)(rbx << (1)) + 1){
            printf("%i", rbx);
        }
    printf("%i", rbx);
  return (DWORD)(rbx);
}

uint64_t* sub9091812(uint64_t* arg1, uint32_t* arg2) {
    char name[0x8] = "*3hd";
    uint32_t ebx = 1;
    uint32_t eax = 3;
        for( uint64_t f = 0x8; f <= 0x8; f++ ) {
            printf("%c", name[f]);
        }
}

int main() {
    uint64_t arg1 = 0;
    uint64_t arg2 = 1;
    sub9091812(uptr64(arg1)*arg1, uptr64(arg2)*arg2);
    return 0;
}
