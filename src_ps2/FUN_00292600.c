// Tenchu Wrath of Heaven PS2 - FUN_00292600 size 64
int FUN_00292600(){
  // 0x00292600: addiu $sp, $sp, -336
  // 0x00292604: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00292608: VU/COP2 0x7fb20020
  // 0x0029260c: VU/COP2 0x7fb10010
  // 0x00292610: VU/COP2 0x7fb00000
  // 0x00292614: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00292618: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0029261c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00292620: sw $zero, 328($sp)
  // 0x00292624: sw $zero, 316($sp)
  // 0x00292628: sw $zero, 312($sp)
  // 0x0029262c: sw $zero, 304($sp)
  // 0x00292630: lui $v0, 0x447a
  // 0x00292634: sw $v0, 308($sp)
  // 0x00292638: lq $t0, 0($a1) // PS2 128-bit
  // 0x0029263c: VU/COP2 0x7c880020
}
