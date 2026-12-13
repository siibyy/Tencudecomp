// Tenchu Wrath of Heaven PS2 - FUN_00358390 size 64
int FUN_00358390(){
  // 0x00358390: addiu $sp, $sp, -288
  // 0x00358394: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00358398: VU/COP2 0x7fb10020
  // 0x0035839c: VU/COP2 0x7fb00010
  // 0x003583a0: swc1 $f20, 0($sp) // FPU float
  // 0x003583a4: COP1 FPU 0x46006506 // hitung 3D
  // 0x003583a8: sll $v1, $a1, 3
  // 0x003583ac: lui $v0, 0x0045
  // 0x003583b0: addiu $v0, $v0, 23664
  // 0x003583b4: addu $s1, $v0, $v1
  // 0x003583b8: addiu $v0, $zero, 2
  // 0x003583bc: beq $a0, $v0, -> 0x003583d0
  // 0x003583c0: nop
  // 0x003583c4: lw $s0, -28576($gp)
  // 0x003583c8: beq $zero, $zero, -> 0x003583d8
  // 0x003583cc: nop
}
