// Tenchu Wrath of Heaven PS2 - FUN_00120BB0 size 64
int FUN_00120BB0(){
  // 0x00120bb0: addiu $sp, $sp, -48
  // 0x00120bb4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00120bb8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00120bbc: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00120bc0: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00120bc4: lui $s1, 0x0187
  // 0x00120bc8: daddu $a1, $a2, $zero // 64-bit PS2
  // 0x00120bcc: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00120bd0: sw $zero, 23812($s1)
  // 0x00120bd4: jal 0x0010d658
  // 0x00120bd8: daddu $a2, $a3, $zero // 64-bit PS2
  // 0x00120bdc: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x00120be0: addiu $v0, $zero, -1
  // 0x00120be4: bne $v1, $v0, -> 0x00120bfc
  // 0x00120be8: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00120bec: lw $v0, 23812($s1)
}
