// Tenchu Wrath of Heaven PS2 - FUN_001DE620 size 64
int FUN_001DE620(){
  // 0x001de620: addiu $sp, $sp, -224
  // 0x001de624: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001de628: VU/COP2 0x7fb10010
  // 0x001de62c: VU/COP2 0x7fb00000
  // 0x001de630: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001de634: lw $v1, -28608($gp)
  // 0x001de638: addiu $v1, $v1, 112
  // 0x001de63c: unknown op=0x36 raw=0xd8640000
  // 0x001de640: unknown op=0x36 raw=0xd8650010
  // 0x001de644: unknown op=0x36 raw=0xd8660020
  // 0x001de648: unknown op=0x36 raw=0xd8670030
  // 0x001de64c: addiu $v1, $zero, 320
  // 0x001de650: sw $v1, 192($sp)
  // 0x001de654: lui $v1, 0x8080
  // 0x001de658: ori $v1, $v1, 0x8080
  // 0x001de65c: sw $v1, 112($sp)
}
