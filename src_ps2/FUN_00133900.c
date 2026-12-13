// Tenchu Wrath of Heaven PS2 - FUN_00133900 size 64
int FUN_00133900(){
  // 0x00133900: addiu $sp, $sp, -80
  // 0x00133904: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00133908: VU/COP2 0x7fb20030
  // 0x0013390c: VU/COP2 0x7fb10020
  // 0x00133910: VU/COP2 0x7fb00010
  // 0x00133914: swc1 $f20, 0($sp) // FPU float
  // 0x00133918: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0013391c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00133920: COP1 FPU 0x46006506 // hitung 3D
  // 0x00133924: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00133928: addiu $v1, $zero, 2
  // 0x0013392c: beq $s1, $v1, -> 0x001339a8
  // 0x00133930: nop
  // 0x00133934: addiu $v1, $zero, 1
  // 0x00133938: beq $s1, $v1, -> 0x0013397c
  // 0x0013393c: nop
}
