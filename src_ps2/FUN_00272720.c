// Tenchu Wrath of Heaven PS2 - FUN_00272720 size 64
int FUN_00272720(){
  // 0x00272720: addiu $sp, $sp, -96
  // 0x00272724: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00272728: VU/COP2 0x7fb30030
  // 0x0027272c: VU/COP2 0x7fb20020
  // 0x00272730: VU/COP2 0x7fb10010
  // 0x00272734: VU/COP2 0x7fb00000
  // 0x00272738: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0027273c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00272740: lui $v0, 0x48af
  // 0x00272744: ori $v0, $v0, 0xc800
  // 0x00272748: sw $v0, 88($sp)
  // 0x0027274c: jal 0x0028a2e0
  // 0x00272750: nop
  // 0x00272754: beq $v0, $zero, -> 0x002727c0
  // 0x00272758: nop
  // 0x0027275c: unknown op=0x24 raw=0x9263038b
}
