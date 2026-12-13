// Tenchu Wrath of Heaven PS2 - FUN_00190A30 size 64
int FUN_00190A30(){
  // 0x00190a30: addiu $sp, $sp, -176
  // 0x00190a34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00190a38: addiu $v0, $zero, 29568
  // 0x00190a3c: sw $v0, 48($sp)
  // 0x00190a40: sw $v0, 16($sp)
  // 0x00190a44: ori $v0, $zero, 0x8000
  // 0x00190a48: sw $v0, 64($sp)
  // 0x00190a4c: sw $v0, 32($sp)
  // 0x00190a50: lui $v0, 0x42c8
  // 0x00190a54: COP1 FPU 0x44820800 // hitung 3D
  // 0x00190a58: lui $at, 0x0164
  // 0x00190a5c: lwc2 $vf0, -20824($at) // VU PS2
  // 0x00190a60: COP1 FPU 0x46000802 // hitung 3D
  // 0x00190a64: COP1 FPU 0x44020000 // hitung 3D
  // 0x00190a68: nop
  // 0x00190a6c: COP2 VU 0x48a24000 // Vector Unit PS2
}
