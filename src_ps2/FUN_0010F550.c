// Tenchu Wrath of Heaven PS2 - FUN_0010F550 size 64
int FUN_0010F550(){
  // 0x0010f550: daddu $v0, $a2, $zero // 64-bit PS2
  // 0x0010f554: daddu $v1, $a3, $zero // 64-bit PS2
  // 0x0010f558: daddu $t3, $t0, $zero // 64-bit PS2
  // 0x0010f55c: addiu $sp, $sp, -16
  // 0x0010f560: daddu $t2, $t1, $zero // 64-bit PS2
  // 0x0010f564: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x0010f568: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010f56c: daddu $a3, $v0, $zero // 64-bit PS2
  // 0x0010f570: daddu $t0, $v1, $zero // 64-bit PS2
  // 0x0010f574: daddu $t1, $t3, $zero // 64-bit PS2
  // 0x0010f578: jal 0x0010f418
  // 0x0010f57c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0010f580: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010f584: jr $ra
  // 0x0010f588: addiu $sp, $sp, 16
  // 0x0010f58c: nop
}
