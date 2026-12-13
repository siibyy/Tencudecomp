// Tenchu Wrath of Heaven PS2 - FUN_00122260 size 64
int FUN_00122260(){
  // 0x00122260: addiu $sp, $sp, -112
  // 0x00122264: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122268: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0012226c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00122270: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00122274: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00122278: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0012227c: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00122280: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00122284: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00122288: lw $s2, 16($s0)
  // 0x0012228c: lw $s3, 16($s1)
  // 0x00122290: slt $v0, $s2, $s3 // 1 kalau rs < rt
  // 0x00122294: beq $v0, $zero, -> 0x001222ac
  // 0x00122298: daddu $t9, $s0, $zero // 64-bit PS2
  // 0x0012229c: daddu $s0, $s1, $zero // 64-bit PS2
}
