// Tenchu Wrath of Heaven PS2 - FUN_0029CFD0 size 64
int FUN_0029CFD0(){
  // 0x0029cfd0: addiu $sp, $sp, -112
  // 0x0029cfd4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0029cfd8: VU/COP2 0x7fb10010
  // 0x0029cfdc: VU/COP2 0x7fb00000
  // 0x0029cfe0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0029cfe4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0029cfe8: ldc1 $f8, 0($s1) // FPU double
  // 0x0029cfec: ldc1 $f9, 0($s0) // FPU double
  // 0x0029cff0: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x0029cff4: lwu $t1, 0($s1) // PS2 LWU
  // 0x0029cff8: addiu $a0, $sp, 48
  // 0x0029cffc: lui $a1, 0x0164
  // 0x0029d000: addiu $a1, $a1, -23136
  // 0x0029d004: jal 0x00104158
  // 0x0029d008: nop
  // 0x0029d00c: addiu $a0, $sp, 48
}
