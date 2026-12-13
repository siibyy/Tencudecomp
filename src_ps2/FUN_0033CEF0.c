// Tenchu Wrath of Heaven PS2 - FUN_0033CEF0 size 64
int FUN_0033CEF0(){
  // 0x0033cef0: addiu $sp, $sp, -64
  // 0x0033cef4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033cef8: VU/COP2 0x7fb20020
  // 0x0033cefc: VU/COP2 0x7fb10010
  // 0x0033cf00: VU/COP2 0x7fb00000
  // 0x0033cf04: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0033cf08: addiu $s1, $zero, 1
  // 0x0033cf0c: unknown op=0x21 raw=0x848300b4
  // 0x0033cf10: beq $v1, $zero, -> 0x0033d078
  // 0x0033cf14: nop
  // 0x0033cf18: lw $a0, -28464($gp)
  // 0x0033cf1c: jal 0x002b5e30
  // 0x0033cf20: nop
  // 0x0033cf24: sw $v0, -28464($gp)
  // 0x0033cf28: lw $a0, -28464($gp)
  // 0x0033cf2c: daddu $a1, $s1, $zero // 64-bit PS2
}
