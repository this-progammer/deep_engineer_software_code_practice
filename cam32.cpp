inline static int32_t* init_32_bit_main(int32_t* arg1) {
    dword_t* pdwBytes = (DWORD*)32;
    uint32_t* exit = (uint32_t*)-1;
    int32_t* arg_dw = (0);
    *(int32_t*)arg_dw = (*(int32_t*)(arg1) << *(dword_t*)(pdwBytes) - 1);
    (&arg_dw);
        if((&arg_dw)){
            printf("Main Bytes:\t %n", (int32_t*)arg_dw);
        }
    return(int32_t*)arg1;
}

int32_t _dw_main() {
    int32_t* i = (int32_t*)1;
    init_32_bit_main((int32_t*)i);
    return 0;
}
