// Tenchu Wrath of Heaven PS2 - FUN_00266950 size 64
int FUN_00266950(){
  // 0x00266950: addiu $sp, $sp, -64
  // 0x00266954: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00266958: VU/COP2 0x7fb10010
  // 0x0026695c: VU/COP2 0x7fb00000
  // 0x00266960: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00266964: lw $v1, -28760($gp)
  // 0x00266968: sll $v0, $v1, 3
  // 0x0026696c: addu $v0, $v0, $v1
  // 0x00266970: sll $v0, $v0, 1
  // 0x00266974: addu $v0, $v0, $v1
  // 0x00266978: sll $v0, $v0, 5
  // 0x0026697c: addu $a0, $a0, $v0
  // 0x00266980: lw $v1, -28788($gp)
  // 0x00266984: sll $v0, $v1, 3
  // 0x00266988: addu $v0, $v0, $v1
  // 0x0026698c: sll $v0, $v0, 1
}
