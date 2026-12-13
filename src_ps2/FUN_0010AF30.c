// Tenchu Wrath of Heaven PS2 - FUN_0010AF30 size 64
int FUN_0010AF30(){
  // 0x0010af30: addiu $sp, $sp, -80
  // 0x0010af34: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010af38: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010af3c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0010af40: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010af44: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0010af48: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0010af4c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010af50: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010af54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010af58: jal 0x00121cd8
  // 0x0010af5c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0010af60: addiu $v1, $s0, 3
  // 0x0010af64: srl $v1, $v1, 2
  // 0x0010af68: sll $s2, $v1, 2
  // 0x0010af6c: unknown op=0x00 raw=0x02508023
}
