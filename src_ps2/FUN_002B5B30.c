// Tenchu Wrath of Heaven PS2 - FUN_002B5B30 size 64
int FUN_002B5B30(){
  // 0x002b5b30: lw $a2, -28756($gp)
  // 0x002b5b34: lui $v1, 0x0800
  // 0x002b5b38: and $v1, $a2, $v1
  // 0x002b5b3c: beq $v1, $zero, -> 0x002b5bbc
  // 0x002b5b40: nop
  // 0x002b5b44: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002b5b48: beq $zero, $zero, -> 0x002b5bac
  // 0x002b5b4c: nop
  // 0x002b5b50: lw $v1, 4($a0)
  // 0x002b5b54: COP2 VU 0x48a34000 // Vector Unit PS2
  // 0x002b5b58: COP2 VU 0x4b08413d // Vector Unit PS2
  // 0x002b5b5c: COP2 VU 0x48234000 // Vector Unit PS2
  // 0x002b5b60: COP1 FPU 0x44830000 // hitung 3D
  // 0x002b5b64: lui $v1, 0x44f2
  // 0x002b5b68: COP1 FPU 0x44830800 // hitung 3D
  // 0x002b5b6c: nop
}
