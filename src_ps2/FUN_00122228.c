// Tenchu Wrath of Heaven PS2 - FUN_00122228 size 64
int FUN_00122228(){
  // 0x00122228: addiu $sp, $sp, -32
  // 0x0012222c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00122230: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00122234: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122238: jal 0x00121da8
  // 0x0012223c: addiu $a1, $zero, 1
  // 0x00122240: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x00122244: addiu $a0, $zero, 1
  // 0x00122248: sw $s0, 20($v1)
  // 0x0012224c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00122250: ld $s0, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00122254: sw $a0, 16($v1)
  // 0x00122258: jr $ra
  // 0x0012225c: addiu $sp, $sp, 32
  // 0x00122260: addiu $sp, $sp, -112
  // 0x00122264: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
}
