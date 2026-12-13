// Tenchu Wrath of Heaven PS2 - FUN_00103BF0 size 64
int FUN_00103BF0(){
  // 0x00103bf0: daddu $t1, $a0, $zero // 64-bit PS2
  // 0x00103bf4: addiu $a1, $zero, 2
  // 0x00103bf8: lw $t0, 12($t1)
  // 0x00103bfc: lw $t2, 0($t1)
  // 0x00103c00: ld $a3, 0($t0) // PS2 64-bit Load Doubleword
  // 0x00103c04: unknown op=0x00 raw=0x01481023
  // 0x00103c08: unknown op=0x00 raw=0x000210c3
  // 0x00103c0c: unknown op=0x00 raw=0x00071ebe
  // 0x00103c10: addiu $a2, $v0, -2
  // 0x00103c14: andi $v1, $v1, 0x0003
  // 0x00103c18: srl $a0, $a2, 1
  // 0x00103c1c: unknown op=0x0e raw=0x38620001
  // 0x00103c20: beq $v1, $a1, -> 0x00103c50
  // 0x00103c24: unknown op=0x00 raw=0x0082300b
  // 0x00103c28: unknown op=0x00 raw=0x0007173e
  // 0x00103c2c: addiu $a0, $zero, 16
}
