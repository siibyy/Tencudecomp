// Tenchu Wrath of Heaven PS2 - FUN_002B7BE0 size 64
int FUN_002B7BE0(){
  // 0x002b7be0: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002b7be4: addiu $v0, $a1, 72
  // 0x002b7be8: addiu $a2, $a1, 96
  // 0x002b7bec: lw $v1, 112($a1)
  // 0x002b7bf0: andi $t2, $v1, 0x0100
  // 0x002b7bf4: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002b7bf8: lui $at, 0x004f
  // 0x002b7bfc: lq $t0, 29248($at) // PS2 128-bit
  // 0x002b7c00: VU/COP2 0x7c880000
  // 0x002b7c04: lw $t0, 112($a1)
  // 0x002b7c08: ori $t1, $t0, 0x0013
  // 0x002b7c0c: lw $t0, -27984($gp)
  // 0x002b7c10: or $t0, $t1, $t0
  // 0x002b7c14: unknown op=0x00 raw=0x0008403c
  // 0x002b7c18: unknown op=0x00 raw=0x0008403e
  // 0x002b7c1c: sd $t0, 16($a0) // PS2 64-bit Store Doubleword
}
