// Tenchu Wrath of Heaven PS2 - FUN_003167A0 size 64
int FUN_003167A0(){
  // 0x003167a0: addiu $sp, $sp, -64
  // 0x003167a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003167a8: VU/COP2 0x7fb20020
  // 0x003167ac: VU/COP2 0x7fb10010
  // 0x003167b0: VU/COP2 0x7fb00000
  // 0x003167b4: lw $s0, -31048($gp)
  // 0x003167b8: unknown op=0x25 raw=0x94820712
  // 0x003167bc: andi $v0, $v0, 0x0002
  // 0x003167c0: beq $v0, $zero, -> 0x003167d4
  // 0x003167c4: nop
  // 0x003167c8: addiu $v0, $zero, 1
  // 0x003167cc: beq $zero, $zero, -> 0x00316868
  // 0x003167d0: nop
  // 0x003167d4: lw $v1, 792($s0)
  // 0x003167d8: lui $v0, 0x0109
  // 0x003167dc: ori $v0, $v0, 0x8e80
}
