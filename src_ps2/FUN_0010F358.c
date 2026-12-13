// Tenchu Wrath of Heaven PS2 - FUN_0010F358 size 64
int FUN_0010F358(){
  // 0x0010f358: addiu $sp, $sp, -16
  // 0x0010f35c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010f360: jal 0x0010db10
  // 0x0010f364: addiu $a0, $zero, 5
  // 0x0010f368: lui $v1, 0x0050
  // 0x0010f36c: addiu $a0, $zero, 5
  // 0x0010f370: jal 0x0010cc90
  // 0x0010f374: lw $a1, -26668($v1)
  // 0x0010f378: lui $v1, 0x0038
  // 0x0010f37c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0010f380: sw $zero, -23128($v1)
  // 0x0010f384: jr $ra
  // 0x0010f388: addiu $sp, $sp, 16
  // 0x0010f38c: nop
  // 0x0010f390: lui $v1, 0x0050
  // 0x0010f394: addiu $v1, $v1, -26664
}
