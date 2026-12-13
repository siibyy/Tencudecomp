// Tenchu Wrath of Heaven PS2 - FUN_00316FC0 size 64
int FUN_00316FC0(){
  // 0x00316fc0: lw $a0, 588($a0)
  // 0x00316fc4: unknown op=0x25 raw=0x94830e62
  // 0x00316fc8: andi $v1, $v1, 0x0001
  // 0x00316fcc: bne $v1, $zero, -> 0x00316fe4
  // 0x00316fd0: nop
  // 0x00316fd4: lq $t0, 272($a0) // PS2 128-bit
  // 0x00316fd8: VU/COP2 0x7ca80000
  // 0x00316fdc: beq $zero, $zero, -> 0x0031707c
  // 0x00316fe0: nop
  // 0x00316fe4: lw $a2, 3688($a0)
  // 0x00316fe8: bne $a2, $zero, -> 0x00317000
  // 0x00316fec: nop
  // 0x00316ff0: lq $t0, 272($a0) // PS2 128-bit
  // 0x00316ff4: VU/COP2 0x7ca80000
  // 0x00316ff8: beq $zero, $zero, -> 0x0031707c
  // 0x00316ffc: nop
}
