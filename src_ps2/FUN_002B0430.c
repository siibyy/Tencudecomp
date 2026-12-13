// Tenchu Wrath of Heaven PS2 - FUN_002B0430 size 64
int FUN_002B0430(){
  // 0x002b0430: addiu $sp, $sp, -16
  // 0x002b0434: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002b0438: lui $a0, 0x002b
  // 0x002b043c: addiu $a0, $a0, 912
  // 0x002b0440: addiu $a1, $zero, 150
  // 0x002b0444: addiu $a2, $zero, 100
  // 0x002b0448: lui $a3, 0x0047
  // 0x002b044c: addiu $a3, $a3, 6904
  // 0x002b0450: jal 0x002e37c0
  // 0x002b0454: nop
  // 0x002b0458: sw $v0, -28040($gp)
  // 0x002b045c: lw $v0, -28040($gp)
  // 0x002b0460: beq $v0, $zero, -> 0x002b04ac
  // 0x002b0464: nop
  // 0x002b0468: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002b046c: beq $zero, $zero, -> 0x002b0488
}
