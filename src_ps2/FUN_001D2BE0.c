// Tenchu Wrath of Heaven PS2 - FUN_001D2BE0 size 64
int FUN_001D2BE0(){
  // 0x001d2be0: addiu $sp, $sp, -32
  // 0x001d2be4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d2be8: VU/COP2 0x7fb00000
  // 0x001d2bec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d2bf0: addiu $a0, $s0, 32
  // 0x001d2bf4: jal 0x0024b550
  // 0x001d2bf8: nop
  // 0x001d2bfc: beq $v0, $zero, -> 0x001d2cec
  // 0x001d2c00: nop
  // 0x001d2c04: addiu $a0, $s0, 32
  // 0x001d2c08: lw $a1, -28576($gp)
  // 0x001d2c0c: jal 0x00151f30
  // 0x001d2c10: nop
  // 0x001d2c14: lui $v0, 0x4b09
  // 0x001d2c18: ori $v0, $v0, 0x5440
  // 0x001d2c1c: COP1 FPU 0x44820800 // hitung 3D
}
