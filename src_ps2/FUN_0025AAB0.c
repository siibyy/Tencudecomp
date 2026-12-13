// Tenchu Wrath of Heaven PS2 - FUN_0025AAB0 size 64
int FUN_0025AAB0(){
  // 0x0025aab0: addiu $sp, $sp, -48
  // 0x0025aab4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0025aab8: VU/COP2 0x7fb10010
  // 0x0025aabc: VU/COP2 0x7fb00000
  // 0x0025aac0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0025aac4: unknown op=0x24 raw=0x90830023
  // 0x0025aac8: sll $v0, $v1, 1
  // 0x0025aacc: addu $v0, $v0, $v1
  // 0x0025aad0: sll $v0, $v0, 2
  // 0x0025aad4: addu $v0, $v0, $v1
  // 0x0025aad8: sll $v0, $v0, 6
  // 0x0025aadc: addu $v0, $a0, $v0
  // 0x0025aae0: addiu $s0, $v0, 48
  // 0x0025aae4: lw $v0, -27988($gp)
  // 0x0025aae8: lw $v0, 60($v0)
  // 0x0025aaec: addiu $a0, $s0, 144
}
