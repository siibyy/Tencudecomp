// Tenchu Wrath of Heaven PS2 - FUN_0023C730 size 64
int FUN_0023C730(){
  // 0x0023c730: addiu $sp, $sp, -32
  // 0x0023c734: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023c738: VU/COP2 0x7fb00000
  // 0x0023c73c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023c740: unknown op=0x21 raw=0x84840084
  // 0x0023c744: addiu $v1, $zero, 5100
  // 0x0023c748: bne $a0, $v1, -> 0x0023c774
  // 0x0023c74c: nop
  // 0x0023c750: addiu $a0, $s0, 640
  // 0x0023c754: addiu $a1, $s0, 160
  // 0x0023c758: addiu $a2, $zero, 1
  // 0x0023c75c: jal 0x00269820
  // 0x0023c760: nop
  // 0x0023c764: lq $t0, 272($s0) // PS2 128-bit
  // 0x0023c768: VU/COP2 0x7e080290
  // 0x0023c76c: beq $zero, $zero, -> 0x0023c784
}
