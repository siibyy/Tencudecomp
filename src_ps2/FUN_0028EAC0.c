// Tenchu Wrath of Heaven PS2 - FUN_0028EAC0 size 64
int FUN_0028EAC0(){
  // 0x0028eac0: addiu $sp, $sp, -32
  // 0x0028eac4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028eac8: VU/COP2 0x7fb00000
  // 0x0028eacc: lw $s0, 168($a0)
  // 0x0028ead0: unknown op=0x25 raw=0x948300b4
  // 0x0028ead4: lw $v0, 800($s0)
  // 0x0028ead8: beq $v1, $v0, -> 0x0028eaf8
  // 0x0028eadc: nop
  // 0x0028eae0: jal 0x0028c720
  // 0x0028eae4: nop
  // 0x0028eae8: sw $zero, 288($s0)
  // 0x0028eaec: addiu $v0, $zero, 1
  // 0x0028eaf0: beq $zero, $zero, -> 0x0028eafc
  // 0x0028eaf4: nop
  // 0x0028eaf8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0028eafc: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
