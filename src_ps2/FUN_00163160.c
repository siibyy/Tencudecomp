// Tenchu Wrath of Heaven PS2 - FUN_00163160 size 64
int FUN_00163160(){
  // 0x00163160: addiu $sp, $sp, -32
  // 0x00163164: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00163168: VU/COP2 0x7fb00000
  // 0x0016316c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00163170: lw $v1, 816($a0)
  // 0x00163174: andi $v0, $v1, 0x1000
  // 0x00163178: beq $v0, $zero, -> 0x00163198
  // 0x0016317c: nop
  // 0x00163180: addiu $a1, $zero, 5
  // 0x00163184: jal 0x0023c280
  // 0x00163188: nop
  // 0x0016318c: addiu $v0, $zero, 1
  // 0x00163190: beq $zero, $zero, -> 0x00163350
  // 0x00163194: nop
  // 0x00163198: andi $v0, $v1, 0x8000
  // 0x0016319c: beq $v0, $zero, -> 0x00163220
}
