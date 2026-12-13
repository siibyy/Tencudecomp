// Tenchu Wrath of Heaven PS2 - FUN_0010A620 size 64
int FUN_0010A620(){
  // 0x0010a620: addiu $sp, $sp, -112
  // 0x0010a624: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010a628: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010a62c: daddu $s5, $a3, $zero // 64-bit PS2
  // 0x0010a630: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010a634: daddu $s4, $t0, $zero // 64-bit PS2
  // 0x0010a638: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010a63c: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0010a640: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010a644: daddu $a1, $a2, $zero // 64-bit PS2
  // 0x0010a648: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010a64c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0010a650: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010a654: lw $s2, 64($a0)
  // 0x0010a658: daddu $a0, $s3, $zero // 64-bit PS2
  // 0x0010a65c: jal 0x0010a080
}
