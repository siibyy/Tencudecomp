// Tenchu Wrath of Heaven PS2 - FUN_00107D68 size 64
int FUN_00107D68(){
  // 0x00107d68: addiu $sp, $sp, -64
  // 0x00107d6c: lui $v0, 0x1000
  // 0x00107d70: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00107d74: ori $v0, $v0, 0x2010
  // 0x00107d78: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00107d7c: lui $a2, 0x8000
  // 0x00107d80: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00107d84: ori $a2, $a2, 0x4000
  // 0x00107d88: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00107d8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00107d90: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00107d94: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00107d98: lw $v1, 0($v0)
  // 0x00107d9c: lui $v0, 0x8000
  // 0x00107da0: unknown op=0x00 raw=0x00661824
  // 0x00107da4: bne $v1, $v0, -> 0x00107df8
}
