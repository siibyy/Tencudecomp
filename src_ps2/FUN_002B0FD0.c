// Tenchu Wrath of Heaven PS2 - FUN_002B0FD0 size 64
int FUN_002B0FD0(){
  // 0x002b0fd0: addiu $sp, $sp, -16
  // 0x002b0fd4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002b0fd8: jal 0x002cdea0
  // 0x002b0fdc: nop
  // 0x002b0fe0: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x002b0fe4: addiu $v1, $zero, -1
  // 0x002b0fe8: beq $a0, $v1, -> 0x002b0ff8
  // 0x002b0fec: nop
  // 0x002b0ff0: jal 0x002c3e90
  // 0x002b0ff4: nop
  // 0x002b0ff8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002b0ffc: addiu $sp, $sp, 16
  // 0x002b1000: jr $ra
  // 0x002b1004: nop
  // 0x002b1008: nop
  // 0x002b100c: nop
}
