// Tenchu Wrath of Heaven PS2 - FUN_00229710 size 64
int FUN_00229710(){
  // 0x00229710: lw $a2, -28908($gp)
  // 0x00229714: beq $a2, $zero, -> 0x002297d0
  // 0x00229718: nop
  // 0x0022971c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00229720: beq $zero, $zero, -> 0x002297bc
  // 0x00229724: nop
  // 0x00229728: sll $v1, $a1, 2
  // 0x0022972c: addu $a3, $a2, $v1
  // 0x00229730: lw $v1, 0($a3)
  // 0x00229734: bne $v1, $a0, -> 0x002297b4
  // 0x00229738: nop
  // 0x0022973c: sw $zero, 0($a3)
  // 0x00229740: unknown op=0x21 raw=0x87838ef4
  // 0x00229744: addiu $v1, $v1, -1
  // 0x00229748: unknown op=0x00 raw=0x00a3082a
  // 0x0022974c: beq $at, $zero, -> 0x002297a0
}
