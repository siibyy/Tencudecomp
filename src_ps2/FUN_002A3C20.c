// Tenchu Wrath of Heaven PS2 - FUN_002A3C20 size 64
int FUN_002A3C20(){
  // 0x002a3c20: addiu $sp, $sp, -16
  // 0x002a3c24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002a3c28: lui $at, 0x0176
  // 0x002a3c2c: lb $a0, -9934($at)
  // 0x002a3c30: sltiu $at, $a0, 12
  // 0x002a3c34: beq $at, $zero, -> 0x002a405c
  // 0x002a3c38: nop
  // 0x002a3c3c: lui $v1, 0x0047
  // 0x002a3c40: addiu $v1, $v1, 6288
  // 0x002a3c44: sll $v0, $a0, 2
  // 0x002a3c48: addu $v0, $v0, $v1
  // 0x002a3c4c: lw $v0, 0($v0)
  // 0x002a3c50: jr $v0
  // 0x002a3c54: nop
  // 0x002a3c58: lh $v0, -28668($gp)
  // 0x002a3c5c: sll $v1, $v0, 2
}
