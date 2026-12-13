// Tenchu Wrath of Heaven PS2 - FUN_0010BAD0 size 64
int FUN_0010BAD0(){
  // 0x0010bad0: addiu $sp, $sp, -16
  // 0x0010bad4: addiu $v0, $zero, 1
  // 0x0010bad8: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010badc: sw $v0, 2072($a0)
  // 0x0010bae0: jal 0x00115ba0
  // 0x0010bae4: sw $zero, 432($a0)
  // 0x0010bae8: lui $a2, 0x1000
  // 0x0010baec: lui $a3, 0x1000
  // 0x0010baf0: ori $a2, $a2, 0xf520
  // 0x0010baf4: lui $t0, 0x0001
  // 0x0010baf8: lw $v1, 0($a2)
  // 0x0010bafc: ori $a3, $a3, 0xf590
  // 0x0010bb00: lui $a0, 0x1000
  // 0x0010bb04: lui $a1, 0x1000
  // 0x0010bb08: or $v1, $v1, $t0
  // 0x0010bb0c: ori $a0, $a0, 0xb000
}
