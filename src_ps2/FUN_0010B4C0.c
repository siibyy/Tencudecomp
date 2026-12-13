// Tenchu Wrath of Heaven PS2 - FUN_0010B4C0 size 64
int FUN_0010B4C0(){
  // 0x0010b4c0: addiu $sp, $sp, -16
  // 0x0010b4c4: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x0010b4c8: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b4cc: beql $a3, $zero, -> 0x0010b4d4
  // 0x0010b4d0: break // breakpoint
  // 0x0010b4d4: lw $v0, 8($a1)
  // 0x0010b4d8: lw $a0, 4($a1)
  // 0x0010b4dc: addu $v0, $v0, $a3
  // 0x0010b4e0: lw $v1, 0($a1)
  // 0x0010b4e4: addiu $v0, $v0, -1
  // 0x0010b4e8: divu $v0, $a3
  // 0x0010b4ec: addu $v1, $v1, $a0
  // 0x0010b4f0: mflo $v0
  // 0x0010b4f4: mult $v0, $a3
  // 0x0010b4f8: addu $a0, $v0, $a2
  // 0x0010b4fc: sltu $v1, $v1, $a0
}
