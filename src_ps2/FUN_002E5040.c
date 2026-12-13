// Tenchu Wrath of Heaven PS2 - FUN_002E5040 size 64
int FUN_002E5040(){
  // 0x002e5040: addiu $sp, $sp, -16
  // 0x002e5044: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e5048: sw $a0, -27680($gp)
  // 0x002e504c: sw $a0, -27676($gp)
  // 0x002e5050: sw $a1, -27692($gp)
  // 0x002e5054: sw $a1, -27696($gp)
  // 0x002e5058: sw $zero, -27684($gp)
  // 0x002e505c: sw $zero, -27688($gp)
  // 0x002e5060: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x002e5064: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002e5068: addiu $a3, $zero, 128
  // 0x002e506c: daddu $t0, $a3, $zero // 64-bit PS2
  // 0x002e5070: daddu $t1, $zero, $zero // 64-bit PS2
  // 0x002e5074: daddu $t2, $zero, $zero // 64-bit PS2
  // 0x002e5078: jal 0x002e4fc0
  // 0x002e507c: nop
}
