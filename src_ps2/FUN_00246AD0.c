// Tenchu Wrath of Heaven PS2 - FUN_00246AD0 size 64
int FUN_00246AD0(){
  // 0x00246ad0: addiu $sp, $sp, -16
  // 0x00246ad4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00246ad8: addiu $a0, $zero, 262
  // 0x00246adc: sw $zero, -28704($gp)
  // 0x00246ae0: lui $at, 0x0164
  // 0x00246ae4: sw $zero, -23440($at)
  // 0x00246ae8: lui $at, 0x0164
  // 0x00246aec: sw $zero, -23436($at)
  // 0x00246af0: lui $at, 0x0164
  // 0x00246af4: sw $zero, -23428($at)
  // 0x00246af8: lui $a1, 0x0024
  // 0x00246afc: addiu $a1, $a1, 27168
  // 0x00246b00: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00246b04: jal 0x0010cce0
  // 0x00246b08: nop
  // 0x00246b0c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
