// Tenchu Wrath of Heaven PS2 - FUN_0032BDB0 size 64
int FUN_0032BDB0(){
  // 0x0032bdb0: addiu $sp, $sp, -16
  // 0x0032bdb4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0032bdb8: lui $v0, 0x0018
  // 0x0032bdbc: ori $a1, $v0, 0x1e23
  // 0x0032bdc0: lui $v0, 0x42aa
  // 0x0032bdc4: COP1 FPU 0x44826000 // hitung 3D
  // 0x0032bdc8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0032bdcc: jal 0x001ac490
  // 0x0032bdd0: nop
  // 0x0032bdd4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0032bdd8: addiu $sp, $sp, 16
  // 0x0032bddc: jr $ra
  // 0x0032bde0: nop
  // 0x0032bde4: nop
  // 0x0032bde8: nop
  // 0x0032bdec: nop
}
