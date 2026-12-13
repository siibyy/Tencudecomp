// Tenchu Wrath of Heaven PS2 - FUN_002B79D0 size 64
int FUN_002B79D0(){
  // 0x002b79d0: addiu $sp, $sp, -32
  // 0x002b79d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b79d8: VU/COP2 0x7fb00000
  // 0x002b79dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b79e0: lw $v0, -27900($gp)
  // 0x002b79e4: bne $v0, $a1, -> 0x002b79f4
  // 0x002b79e8: nop
  // 0x002b79ec: bne $a1, $zero, -> 0x002b7a2c
  // 0x002b79f0: nop
  // 0x002b79f4: lui $at, 0x004f
  // 0x002b79f8: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b79fc: VU/COP2 0x7e020000
  // 0x002b7a00: sll $v1, $a1, 5
  // 0x002b7a04: lui $v0, 0x0042
  // 0x002b7a08: addiu $v0, $v0, 1872
  // 0x002b7a0c: addu $v1, $v0, $v1
}
