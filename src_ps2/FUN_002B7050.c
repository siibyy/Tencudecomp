// Tenchu Wrath of Heaven PS2 - FUN_002B7050 size 64
int FUN_002B7050(){
  // 0x002b7050: lui $at, 0x004f
  // 0x002b7054: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7058: VU/COP2 0x7c820000
  // 0x002b705c: addiu $v0, $zero, 3
  // 0x002b7060: beq $a1, $v0, -> 0x002b70f4
  // 0x002b7064: nop
  // 0x002b7068: addiu $v0, $zero, 2
  // 0x002b706c: beq $a1, $v0, -> 0x002b70d0
  // 0x002b7070: nop
  // 0x002b7074: addiu $v0, $zero, 1
  // 0x002b7078: beq $a1, $v0, -> 0x002b70ac
  // 0x002b707c: nop
  // 0x002b7080: beq $a1, $zero, -> 0x002b7088
  // 0x002b7084: nop
  // 0x002b7088: lui $v0, 0x8050
  // 0x002b708c: ori $v0, $v0, 0x1e06
}
