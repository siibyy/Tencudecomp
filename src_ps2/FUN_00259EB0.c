// Tenchu Wrath of Heaven PS2 - FUN_00259EB0 size 64
int FUN_00259EB0(){
  // 0x00259eb0: addiu $sp, $sp, -48
  // 0x00259eb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00259eb8: VU/COP2 0x7fb10010
  // 0x00259ebc: VU/COP2 0x7fb00000
  // 0x00259ec0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00259ec4: unknown op=0x24 raw=0x90830023
  // 0x00259ec8: sll $v0, $v1, 1
  // 0x00259ecc: addu $v0, $v0, $v1
  // 0x00259ed0: sll $v0, $v0, 2
  // 0x00259ed4: addu $v0, $v0, $v1
  // 0x00259ed8: sll $v0, $v0, 6
  // 0x00259edc: addu $v0, $a0, $v0
  // 0x00259ee0: addiu $s0, $v0, 48
  // 0x00259ee4: lw $v0, -27988($gp)
  // 0x00259ee8: lw $v0, 60($v0)
  // 0x00259eec: addiu $a0, $s0, 144
}
