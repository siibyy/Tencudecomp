// Tenchu Wrath of Heaven PS2 - FUN_00266900 size 64
int FUN_00266900(){
  // 0x00266900: addiu $sp, $sp, -16
  // 0x00266904: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00266908: unknown op=0x21 raw=0x87869010
  // 0x0026690c: addiu $v1, $zero, 128
  // 0x00266910: beq $a2, $v1, -> 0x0026693c
  // 0x00266914: nop
  // 0x00266918: lw $v0, -28276($gp)
  // 0x0026691c: addiu $v0, $v0, 1
  // 0x00266920: sw $v0, -28276($gp)
  // 0x00266924: unknown op=0x29 raw=0xa4850006
  // 0x00266928: andi $v0, $a1, 0x7000
  // 0x0026692c: sll $v0, $v0, 16
  // 0x00266930: sw $v0, 0($a0)
  // 0x00266934: jal 0x0025fea0
  // 0x00266938: nop
  // 0x0026693c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
