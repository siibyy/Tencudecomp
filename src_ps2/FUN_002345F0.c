// Tenchu Wrath of Heaven PS2 - FUN_002345F0 size 64
int FUN_002345F0(){
  // 0x002345f0: addiu $sp, $sp, -16
  // 0x002345f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002345f8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002345fc: beq $zero, $zero, -> 0x0023467c
  // 0x00234600: nop
  // 0x00234604: sll $v1, $a1, 2
  // 0x00234608: lui $v0, 0x0059
  // 0x0023460c: addiu $v0, $v0, -1536
  // 0x00234610: addu $v1, $v0, $v1
  // 0x00234614: lw $v0, 0($v1)
  // 0x00234618: bne $v0, $a0, -> 0x00234674
  // 0x0023461c: nop
  // 0x00234620: sw $zero, 0($v1)
  // 0x00234624: lw $v0, -28828($gp)
  // 0x00234628: addiu $v0, $v0, -1
  // 0x0023462c: sw $v0, -28828($gp)
}
