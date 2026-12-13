// Tenchu Wrath of Heaven PS2 - FUN_002B5ED0 size 64
int FUN_002B5ED0(){
  // 0x002b5ed0: lui $v0, 0x3400
  // 0x002b5ed4: unknown op=0x00 raw=0x0002183c
  // 0x002b5ed8: ori $v0, $zero, 0x8001
  // 0x002b5edc: or $v0, $v0, $v1
  // 0x002b5ee0: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b5ee4: addiu $v0, $zero, 1040
  // 0x002b5ee8: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b5eec: lw $v1, -27984($gp)
  // 0x002b5ef0: lw $v0, 20($a1)
  // 0x002b5ef4: or $v0, $v0, $v1
  // 0x002b5ef8: unknown op=0x00 raw=0x0002103c
  // 0x002b5efc: unknown op=0x00 raw=0x0002103e
  // 0x002b5f00: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b5f04: addiu $v1, $a1, 16 // 64-bit
  // 0x002b5f08: lui $v0, 0x3f80
  // 0x002b5f0c: unknown op=0x00 raw=0x0002103c
}
