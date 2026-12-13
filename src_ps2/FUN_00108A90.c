// Tenchu Wrath of Heaven PS2 - FUN_00108A90 size 64
int FUN_00108A90(){
  // 0x00108a90: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x00108a94: addiu $t3, $zero, 4
  // 0x00108a98: lw $t1, 372($a3)
  // 0x00108a9c: addiu $t4, $zero, 2
  // 0x00108aa0: lw $t2, 336($a3)
  // 0x00108aa4: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x00108aa8: unknown op=0x0e raw=0x39220003
  // 0x00108aac: daddu $t5, $zero, $zero // 64-bit PS2
  // 0x00108ab0: addiu $t6, $zero, 3
  // 0x00108ab4: bne $t2, $t6, -> 0x00108bc8
  // 0x00108ab8: unknown op=0x00 raw=0x0182580a
  // 0x00108abc: lw $v0, 160($a3)
  // 0x00108ac0: lw $v1, 164($a3)
  // 0x00108ac4: lw $a1, 452($a3)
  // 0x00108ac8: lw $a2, 468($a3)
  // 0x00108acc: addu $v0, $v0, $v1
}
