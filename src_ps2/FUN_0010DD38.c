// Tenchu Wrath of Heaven PS2 - FUN_0010DD38 size 64
int FUN_0010DD38(){
  // 0x0010dd38: addiu $sp, $sp, -128
  // 0x0010dd3c: sd $s0, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010dd40: lui $s0, 0x0038
  // 0x0010dd44: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0010dd48: lw $v0, -23144($s0)
  // 0x0010dd4c: bgtz $v0, -> 0x0010ddc0 // if >0
  // 0x0010dd50: sd $s1, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010dd54: addiu $v0, $zero, 255
  // 0x0010dd58: sw $zero, 56($sp)
  // 0x0010dd5c: sw $v0, 52($sp)
  // 0x0010dd60: jal 0x0010cf60
  // 0x0010dd64: addiu $a0, $sp, 48
  // 0x0010dd68: lui $s1, 0x0050
  // 0x0010dd6c: bltz $v0, -> 0x0010ddc0
  // 0x0010dd70: sw $v0, -29056($s1)
  // 0x0010dd74: lui $v0, 0x0011
}
