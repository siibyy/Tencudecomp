// Tenchu Wrath of Heaven PS2 - FUN_0024CC50 size 64
int FUN_0024CC50(){
  // 0x0024cc50: addiu $sp, $sp, -144
  // 0x0024cc54: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0024cc58: VU/COP2 0x7fb50060
  // 0x0024cc5c: VU/COP2 0x7fb40050
  // 0x0024cc60: VU/COP2 0x7fb30040
  // 0x0024cc64: VU/COP2 0x7fb20030
  // 0x0024cc68: VU/COP2 0x7fb10020
  // 0x0024cc6c: VU/COP2 0x7fb00010
  // 0x0024cc70: swc1 $f20, 0($sp) // FPU float
  // 0x0024cc74: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x0024cc78: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0024cc7c: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x0024cc80: lw $s0, 4($a2)
  // 0x0024cc84: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0024cc88: beq $zero, $zero, -> 0x0024cddc
  // 0x0024cc8c: nop
}
