// Tenchu Wrath of Heaven PS2 - FUN_0013BEF0 size 64
int FUN_0013BEF0(){
  // 0x0013bef0: addiu $sp, $sp, -96
  // 0x0013bef4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0013bef8: VU/COP2 0x7fb30030
  // 0x0013befc: VU/COP2 0x7fb20020
  // 0x0013bf00: VU/COP2 0x7fb10010
  // 0x0013bf04: VU/COP2 0x7fb00000
  // 0x0013bf08: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0013bf0c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0013bf10: lui $v0, 0x0038
  // 0x0013bf14: addiu $v0, $v0, -4672
  // 0x0013bf18: addiu $v1, $sp, 80
  // 0x0013bf1c: lq $v0, 0($v0) // PS2 128-bit
  // 0x0013bf20: VU/COP2 0x7c620000
  // 0x0013bf24: lw $s3, 1160($a0)
  // 0x0013bf28: lw $s0, 1156($a0)
  // 0x0013bf2c: COP1 FPU 0x44850000 // hitung 3D
}
