// Tenchu Wrath of Heaven PS2 - FUN_00143A30 size 64
int FUN_00143A30(){
  // 0x00143a30: addiu $sp, $sp, -32
  // 0x00143a34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00143a38: VU/COP2 0x7fb00000
  // 0x00143a3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00143a40: addiu $v0, $zero, 41
  // 0x00143a44: sh $v0, 1272($a0)
  // 0x00143a48: sw $zero, 1276($a0)
  // 0x00143a4c: lw $v0, 1264($a0)
  // 0x00143a50: addiu $a0, $v0, 32
  // 0x00143a54: addiu $a1, $s0, 32
  // 0x00143a58: jal 0x00152070
  // 0x00143a5c: nop
  // 0x00143a60: swc1 $f0, 292($s0) // FPU float
  // 0x00143a64: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00143a68: lq $s0, 0($sp) // PS2 128-bit
  // 0x00143a6c: addiu $sp, $sp, 32
}
