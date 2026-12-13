// Tenchu Wrath of Heaven PS2 - FUN_002E6F20 size 64
int FUN_002E6F20(){
  // 0x002e6f20: addiu $sp, $sp, -16
  // 0x002e6f24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e6f28: daddu $t4, $a1, $zero // 64-bit PS2
  // 0x002e6f2c: unknown op=0x21 raw=0x84a70006
  // 0x002e6f30: addiu $v1, $a3, -1
  // 0x002e6f34: unknown op=0x29 raw=0xa4a30006
  // 0x002e6f38: bgtz $a3, -> 0x002e7208 // if >0
  // 0x002e6f3c: nop
  // 0x002e6f40: daddu $t2, $zero, $zero // 64-bit PS2
  // 0x002e6f44: beq $zero, $zero, -> 0x002e6f5c
  // 0x002e6f48: nop
  // 0x002e6f4c: sll $v1, $t2, 2
  // 0x002e6f50: addu $v1, $a2, $v1
  // 0x002e6f54: sw $zero, 0($v1)
  // 0x002e6f58: addiu $t2, $t2, 1
  // 0x002e6f5c: nop
}
