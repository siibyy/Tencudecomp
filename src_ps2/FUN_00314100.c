// Tenchu Wrath of Heaven PS2 - FUN_00314100 size 64
int FUN_00314100(){
  // 0x00314100: addiu $sp, $sp, -48
  // 0x00314104: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00314108: VU/COP2 0x7fb00010
  // 0x0031410c: swc1 $f21, 4($sp) // FPU float
  // 0x00314110: swc1 $f20, 0($sp) // FPU float
  // 0x00314114: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00314118: lh $v1, 186($a0)
  // 0x0031411c: sltiu $at, $v1, 7
  // 0x00314120: beq $at, $zero, -> 0x00314364
  // 0x00314124: nop
  // 0x00314128: lui $a1, 0x0047
  // 0x0031412c: addiu $a1, $a1, 27824
  // 0x00314130: sll $v1, $v1, 2
  // 0x00314134: addu $v1, $v1, $a1
  // 0x00314138: lw $v1, 0($v1)
  // 0x0031413c: jr $v1
}
