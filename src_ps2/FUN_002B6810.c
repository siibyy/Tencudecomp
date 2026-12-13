// Tenchu Wrath of Heaven PS2 - FUN_002B6810 size 64
int FUN_002B6810(){
  // 0x002b6810: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002b6814: addiu $v1, $a1, 128
  // 0x002b6818: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x002b681c: lui $at, 0x004f
  // 0x002b6820: lq $a3, 29248($at) // PS2 128-bit
  // 0x002b6824: VU/COP2 0x7c870000
  // 0x002b6828: lw $a3, 144($a1)
  // 0x002b682c: ori $t0, $a3, 0x0014
  // 0x002b6830: lw $a3, -27984($gp)
  // 0x002b6834: or $a3, $t0, $a3
