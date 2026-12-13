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
  // 0x002b6838: unknown op=0x00 raw=0x0007383c
  // 0x002b683c: unknown op=0x00 raw=0x0007383e
  // 0x002b6840: sd $a3, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6844: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b6848: lui $a3, 0x9400
  // 0x002b684c: unknown op=0x00 raw=0x0007403c
}
