// Tenchu Wrath of Heaven PS2 - FUN_00154880 size 64
int FUN_00154880(){
  // 0x00154880: addiu $sp, $sp, -32
  // 0x00154884: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00154888: VU/COP2 0x7fb00000
  // 0x0015488c: sll $v1, $a0, 2
  // 0x00154890: addiu $v0, $gp, -28048
  // 0x00154894: addu $v0, $v0, $v1
  // 0x00154898: lw $s0, 0($v0)
  // 0x0015489c: lui $at, 0x004f
  // 0x001548a0: lwc2 $vf0, 31048($at) // VU PS2
  // 0x001548a4: lw $v0, 628($s0)
  // 0x001548a8: swc1 $f0, 80($v0) // FPU float
  // 0x001548ac: lw $v1, 684($s0)
  // 0x001548b0: addiu $v0, $zero, 49
  // 0x001548b4: beq $v1, $v0, -> 0x001548c8
  // 0x001548b8: nop
  // 0x001548bc: sw $v1, 548($s0)
}
