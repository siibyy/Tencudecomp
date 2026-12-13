// Tenchu Wrath of Heaven PS2 - FUN_00125738 size 64
int FUN_00125738(){
  // 0x00125738: addiu $sp, $sp, -48
  // 0x0012573c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00125740: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00125744: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00125748: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0012574c: lui $s1, 0x0187
  // 0x00125750: daddu $a1, $a2, $zero // 64-bit PS2
  // 0x00125754: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00125758: sw $zero, 23812($s1)
  // 0x0012575c: jal 0x0010d528
  // 0x00125760: daddu $a2, $a3, $zero // 64-bit PS2
  // 0x00125764: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x00125768: addiu $v0, $zero, -1
  // 0x0012576c: bne $v1, $v0, -> 0x00125784
  // 0x00125770: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00125774: lw $v0, 23812($s1)
}
