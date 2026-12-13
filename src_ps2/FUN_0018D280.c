// Tenchu Wrath of Heaven PS2 - FUN_0018D280 size 64
int FUN_0018D280(){
  // 0x0018d280: addiu $sp, $sp, -64
  // 0x0018d284: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018d288: VU/COP2 0x7fb20020
  // 0x0018d28c: VU/COP2 0x7fb10010
  // 0x0018d290: VU/COP2 0x7fb00000
  // 0x0018d294: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018d298: addiu $s1, $zero, 1
  // 0x0018d29c: unknown op=0x21 raw=0x84830036
  // 0x0018d2a0: beq $v1, $zero, -> 0x0018d3c0
  // 0x0018d2a4: nop
  // 0x0018d2a8: lw $a0, -28464($gp)
  // 0x0018d2ac: jal 0x002b5e30
  // 0x0018d2b0: nop
  // 0x0018d2b4: sw $v0, -28464($gp)
  // 0x0018d2b8: lw $a0, -28464($gp)
  // 0x0018d2bc: daddu $a1, $s1, $zero // 64-bit PS2
}
