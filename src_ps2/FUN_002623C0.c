// Tenchu Wrath of Heaven PS2 - FUN_002623C0 size 64
int FUN_002623C0(){
  // 0x002623c0: addiu $sp, $sp, -48
  // 0x002623c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002623c8: VU/COP2 0x7fb10010
  // 0x002623cc: VU/COP2 0x7fb00000
  // 0x002623d0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002623d4: sll $v0, $a2, 1
  // 0x002623d8: addu $a3, $v0, $a2
  // 0x002623dc: sll $v0, $a3, 2
  // 0x002623e0: addu $v0, $v0, $a2
  // 0x002623e4: sll $v1, $v0, 4
  // 0x002623e8: lw $v0, 40($a0)
  // 0x002623ec: addu $v0, $v0, $v1
  // 0x002623f0: lw $v1, -28760($gp)
  // 0x002623f4: sll $a1, $v1, 1
  // 0x002623f8: lw $v1, -28788($gp)
  // 0x002623fc: addu $v1, $v1, $a1
}
