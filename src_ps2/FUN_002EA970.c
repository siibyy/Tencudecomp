// Tenchu Wrath of Heaven PS2 - FUN_002EA970 size 64
int FUN_002EA970(){
  // 0x002ea970: addiu $sp, $sp, -48
  // 0x002ea974: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ea978: VU/COP2 0x7fb00000
  // 0x002ea97c: addiu $s0, $a0, 944
  // 0x002ea980: lw $v1, -28456($gp)
  // 0x002ea984: andi $v1, $v1, 0x0001
  // 0x002ea988: bne $v1, $zero, -> 0x002ea9a8
  // 0x002ea98c: nop
  // 0x002ea990: lw $v1, 580($a0)
  // 0x002ea994: lw $a1, 212($v1)
  // 0x002ea998: lui $v1, 0x0020
  // 0x002ea99c: unknown op=0x00 raw=0x00a31824
  // 0x002ea9a0: bne $v1, $zero, -> 0x002ea9b4
  // 0x002ea9a4: nop
  // 0x002ea9a8: unknown op=0x29 raw=0xa6000102
  // 0x002ea9ac: beq $zero, $zero, -> 0x002eac14
}
