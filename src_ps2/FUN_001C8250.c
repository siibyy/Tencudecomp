// Tenchu Wrath of Heaven PS2 - FUN_001C8250 size 64
int FUN_001C8250(){
  // 0x001c8250: addiu $sp, $sp, -64
  // 0x001c8254: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c8258: VU/COP2 0x7fb10020
  // 0x001c825c: VU/COP2 0x7fb00010
  // 0x001c8260: swc1 $f21, 4($sp) // FPU float
  // 0x001c8264: swc1 $f20, 0($sp) // FPU float
  // 0x001c8268: COP1 FPU 0x46006506 // hitung 3D
  // 0x001c826c: COP1 FPU 0x46006d46 // hitung 3D
  // 0x001c8270: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c8274: lw $a0, -29036($gp)
  // 0x001c8278: beq $a0, $zero, -> 0x001c8288
  // 0x001c827c: nop
  // 0x001c8280: jal 0x002e3880
  // 0x001c8284: nop
  // 0x001c8288: lui $a0, 0x001d
  // 0x001c828c: addiu $a0, $a0, -31840
}
