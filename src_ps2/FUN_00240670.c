// Tenchu Wrath of Heaven PS2 - FUN_00240670 size 64
int FUN_00240670(){
  // 0x00240670: addiu $sp, $sp, -16
  // 0x00240674: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00240678: daddu $t1, $t0, $zero // 64-bit PS2
  // 0x0024067c: lw $t0, -28808($gp)
  // 0x00240680: jal 0x002406b0
  // 0x00240684: nop
  // 0x00240688: addiu $v1, $zero, -1
  // 0x0024068c: beq $v0, $v1, -> 0x002406a0
  // 0x00240690: nop
  // 0x00240694: lw $v0, -28808($gp)
  // 0x00240698: addiu $v1, $v0, 1
  // 0x0024069c: sw $v1, -28808($gp)
  // 0x002406a0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002406a4: addiu $sp, $sp, 16
  // 0x002406a8: jr $ra
  // 0x002406ac: nop
}
