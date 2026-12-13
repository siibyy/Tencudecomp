// Tenchu Wrath of Heaven PS2 - FUN_00234AD0 size 64
int FUN_00234AD0(){
  // 0x00234ad0: addiu $sp, $sp, -16
  // 0x00234ad4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00234ad8: sw $zero, -28836($gp)
  // 0x00234adc: sw $zero, -28840($gp)
  // 0x00234ae0: lui $v0, 0x4348
  // 0x00234ae4: sw $v0, -28848($gp)
  // 0x00234ae8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00234aec: beq $zero, $zero, -> 0x00234b14
  // 0x00234af0: nop
  // 0x00234af4: lui $v0, 0x461c
  // 0x00234af8: ori $a0, $v0, 0x4000
  // 0x00234afc: sll $v1, $a1, 4
  // 0x00234b00: lui $v0, 0x0059
  // 0x00234b04: addiu $v0, $v0, -3452
  // 0x00234b08: addu $v0, $v0, $v1
  // 0x00234b0c: sw $a0, 0($v0)
}
