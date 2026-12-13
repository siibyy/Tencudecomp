// Tenchu Wrath of Heaven PS2 - FUN_00101F20 size 64
int FUN_00101F20(){
  // 0x00101f20: unknown op=0x0b raw=0x2c82000a
  // 0x00101f24: beq $v0, $zero, -> 0x00101f40
  // 0x00101f28: lui $v0, 0x0038
  // 0x00101f2c: sll $v1, $a0, 2
  // 0x00101f30: addiu $v0, $v0, -23856
  // 0x00101f34: addu $v1, $v1, $v0
  // 0x00101f38: jr $ra
  // 0x00101f3c: lw $v0, 0($v1)
  // 0x00101f40: jr $ra
  // 0x00101f44: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00101f48: addiu $sp, $sp, -80
  // 0x00101f4c: lui $v0, 0x1000
  // 0x00101f50: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00101f54: ori $v0, $v0, 0xe000
  // 0x00101f58: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00101f5c: lui $a2, 0x0047
}
