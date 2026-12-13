// Tenchu Wrath of Heaven PS2 - FUN_00101F48 size 64
int FUN_00101F48(){
  // 0x00101f48: addiu $sp, $sp, -80
  // 0x00101f4c: lui $v0, 0x1000
  // 0x00101f50: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00101f54: ori $v0, $v0, 0xe000
  // 0x00101f58: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00101f5c: lui $a2, 0x0047
  // 0x00101f60: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00101f64: lui $v1, 0x0038
  // 0x00101f68: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00101f6c: addiu $v1, $v1, -23856
  // 0x00101f70: lw $a1, 0($v0)
  // 0x00101f74: addiu $a2, $a2, -14336
  // 0x00101f78: addiu $a0, $zero, 9
  // 0x00101f7c: andi $s1, $a1, 0x0001
  // 0x00101f80: lw $v0, 0($a2)
  // 0x00101f84: unknown op=0x14 raw=0x50400009
}
