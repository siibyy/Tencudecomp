// Tenchu Wrath of Heaven PS2 - FUN_0018FB00 size 64
int FUN_0018FB00(){
  // 0x0018fb00: addiu $sp, $sp, -336
  // 0x0018fb04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0018fb08: VU/COP2 0x7fb10010
  // 0x0018fb0c: VU/COP2 0x7fb00000
  // 0x0018fb10: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018fb14: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0018fb18: beq $zero, $zero, -> 0x0018fb58
  // 0x0018fb1c: nop
  // 0x0018fb20: sll $v0, $s0, 4
  // 0x0018fb24: addu $v1, $v0, $sp
  // 0x0018fb28: addiu $v0, $v1, 208
  // 0x0018fb2c: lq $t0, 32($a0) // PS2 128-bit
  // 0x0018fb30: VU/COP2 0x7c480000
  // 0x0018fb34: lwc2 $vf1, 212($v1) // VU PS2
  // 0x0018fb38: lui $v0, 0x4000
  // 0x0018fb3c: COP1 FPU 0x44820000 // hitung 3D
}
