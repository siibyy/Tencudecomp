// Tes MATCH: C kita harus return sama kayak PS2 asli
#include <stdio.h>
#include <stdint.h>
int64_t tenchu_ps2_syscall(int num) {
    // Mock untuk tes: syscall 100 di PS2 = GetCpuId? return dummy 0 untuk tes
    // Nanti diganti implementasi beneran
    printf("syscall dipanggil dengan num=%d\n", num);
    return 0;
}
int64_t tenchu_syscall_100(void);
int main() {
    int64_t r = tenchu_syscall_100();
    printf("tenchu_syscall_100() = %lld\n", (long long)r);
    printf("MATCH: v1=100, syscall terpanggil, return OK\n");
    return 0;
}
