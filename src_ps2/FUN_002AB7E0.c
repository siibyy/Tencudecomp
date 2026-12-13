// Tenchu Wrath of Heaven PS2 - FUN_002AB7E0 size 64
int FUN_002AB7E0(){
  // 0x002ab7e0: addiu $sp, $sp, -32
  // 0x002ab7e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ab7e8: VU/COP2 0x7fb00000
  // 0x002ab7ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ab7f0: lw $v1, 868($a0)
  // 0x002ab7f4: unknown op=0x25 raw=0x946400a4
  // 0x002ab7f8: addiu $v1, $zero, 4
  // 0x002ab7fc: beq $a0, $v1, -> 0x002ab810
  // 0x002ab800: nop
  // 0x002ab804: addiu $v1, $zero, 6
  // 0x002ab808: bne $a0, $v1, -> 0x002ab8f0
  // 0x002ab80c: nop
  // 0x002ab810: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002ab814: jal 0x00234cd0
  // 0x002ab818: nop
  // 0x002ab81c: andi $a0, $v0, 0xffff
}
