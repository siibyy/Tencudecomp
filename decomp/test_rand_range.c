#include <stdio.h>
#include <stdint.h>
int32_t tenchu_rand_range(int32_t n);
int main() {
    printf("rand_range(10) x10:\n");
    for(int i=0;i<10;i++) printf("  %d\n", tenchu_rand_range(10));
    printf("rand_range(100) x5:\n");
    for(int i=0;i<5;i++) printf("  %d\n", tenchu_rand_range(100));
    // Cek batas: 1000x panggil, gak boleh ada yang <0 atau >=10
    int bad = 0;
    for(int i=0;i<1000;i++) { int v = tenchu_rand_range(10); if(v<0||v>=10) bad++; }
    printf("out-of-range dari 1000x: %d (harus 0)\n", bad);
    printf("STATUS: KANDIDAT, BELUM MATCH - butuh banding ke PCSX2\n");
    return 0;
}
