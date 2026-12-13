// Tenchu Wrath of Heaven PS2 - FUN_002B7D40 size 64
int FUN_002B7D40(){
  // 0x002b7d40: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002b7d44: addiu $v0, $a1, 48
  // 0x002b7d48: addiu $a2, $a1, 72
  // 0x002b7d4c: addiu $a3, $a1, 96
  // 0x002b7d50: lw $v1, 112($a1)
  // 0x002b7d54: andi $t3, $v1, 0x0100
  // 0x002b7d58: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002b7d5c: lui $at, 0x004f
  // 0x002b7d60: lq $t1, 29248($at) // PS2 128-bit
  // 0x002b7d64: VU/COP2 0x7c890000
  // 0x002b7d68: lw $t1, 112($a1)
  // 0x002b7d6c: ori $t2, $t1, 0x0013
  // 0x002b7d70: lw $t1, -27984($gp)
  // 0x002b7d74: or $t1, $t2, $t1
  // 0x002b7d78: unknown op=0x00 raw=0x0009483c
  // 0x002b7d7c: unknown op=0x00 raw=0x0009483e
}
