// Tenchu Wrath of Heaven PS2 - FUN_0015E150 size 64
int FUN_0015E150(){
  // 0x0015e150: addiu $sp, $sp, -32
  // 0x0015e154: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0015e158: VU/COP2 0x7fb00000
  // 0x0015e15c: addiu $s0, $a0, 1744
  // 0x0015e160: lw $a1, 1764($a0)
  // 0x0015e164: addiu $v1, $zero, 1
  // 0x0015e168: beq $a1, $v1, -> 0x0015e194
  // 0x0015e16c: nop
  // 0x0015e170: beq $a1, $zero, -> 0x0015e180
  // 0x0015e174: nop
  // 0x0015e178: beq $zero, $zero, -> 0x0015e1c4
  // 0x0015e17c: nop
  // 0x0015e180: addiu $v1, $zero, 5
  // 0x0015e184: sw $v1, 24($s0)
  // 0x0015e188: lw $v1, 20($s0)
  // 0x0015e18c: addiu $v1, $v1, 1
}
