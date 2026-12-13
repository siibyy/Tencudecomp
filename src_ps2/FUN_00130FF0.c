// Tenchu Wrath of Heaven PS2 - FUN_00130FF0 size 64
int FUN_00130FF0(){
  // 0x00130ff0: addiu $sp, $sp, -32
  // 0x00130ff4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00130ff8: VU/COP2 0x7fb00000
  // 0x00130ffc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00131000: addiu $v0, $zero, 41
  // 0x00131004: sh $v0, 1272($a0)
  // 0x00131008: lw $v0, 1264($a0)
  // 0x0013100c: addiu $a0, $v0, 32
  // 0x00131010: addiu $a1, $s0, 32
  // 0x00131014: jal 0x00152070
  // 0x00131018: nop
  // 0x0013101c: swc1 $f0, 292($s0) // FPU float
  // 0x00131020: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00131024: lq $s0, 0($sp) // PS2 128-bit
  // 0x00131028: addiu $sp, $sp, 32
  // 0x0013102c: jr $ra
}
