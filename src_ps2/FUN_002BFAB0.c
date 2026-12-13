// Tenchu Wrath of Heaven PS2 - FUN_002BFAB0 size 64
int FUN_002BFAB0(){
  // 0x002bfab0: addiu $sp, $sp, -80
  // 0x002bfab4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002bfab8: VU/COP2 0x7fb00000
  // 0x002bfabc: lw $v1, -28756($gp)
  // 0x002bfac0: lui $v0, 0x8000
  // 0x002bfac4: unknown op=0x00 raw=0x00621024
  // 0x002bfac8: bne $v0, $zero, -> 0x002bfb50
  // 0x002bfacc: nop
  // 0x002bfad0: lw $v0, -27892($gp)
  // 0x002bfad4: blez $v0, -> 0x002bfafc // if <=0
  // 0x002bfad8: nop
  // 0x002bfadc: addiu $v0, $v0, -1
  // 0x002bfae0: sw $v0, -27892($gp)
  // 0x002bfae4: unknown op=0x31 raw=0xc7819314
  // 0x002bfae8: unknown op=0x31 raw=0xc7809310
  // 0x002bfaec: unknown op=0x11 raw=0x46000800
}
