// Tenchu Wrath of Heaven PS2 - FUN_002AE450 size 64
int FUN_002AE450(){
  // 0x002ae450: addiu $sp, $sp, -32
  // 0x002ae454: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ae458: VU/COP2 0x7fb00000
  // 0x002ae45c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ae460: lui $v0, 0x002b
  // 0x002ae464: addiu $v0, $v0, -7680
  // 0x002ae468: sw $v0, 0($a0)
  // 0x002ae46c: sw $v0, 4($a0)
  // 0x002ae470: unknown op=0x29 raw=0xa48002f2
  // 0x002ae474: jal 0x0023eec0
  // 0x002ae478: nop
  // 0x002ae47c: unknown op=0x24 raw=0x9203038b
  // 0x002ae480: sll $a0, $v1, 2
  // 0x002ae484: addiu $v1, $gp, -28016
  // 0x002ae488: addu $v1, $v1, $a0
  // 0x002ae48c: lw $a0, 0($v1)
}
