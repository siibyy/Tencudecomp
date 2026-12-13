// Tes JUJUR: ini BUKAN MATCH, cuma cek stub jalan & a0 diteruskan
#include <stdio.h>
#include <stdint.h>
int64_t tenchu_syscall_100(int64_t a0);
int main() {
    int64_t r = tenchu_syscall_100(1); // FlushCache(mode=1)
    printf("tenchu_syscall_100(1) = %lld (stub, belum dibandingkan ke emulator referensi)\n", (long long)r);
    printf("STATUS: STUB, BUKAN MATCH - jangan dihitung kemajuan\n");
    return 0;
}
