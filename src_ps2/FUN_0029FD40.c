// Tenchu Wrath of Heaven PS2 - FUN_0029FD40 size 64
int FUN_0029FD40(){
  // 0x0029fd40: addiu $sp, $sp, -144
  // 0x0029fd44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0029fd48: VU/COP2 0x7fb20020
  // 0x0029fd4c: VU/COP2 0x7fb10010
  // 0x0029fd50: VU/COP2 0x7fb00000
  // 0x0029fd54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0029fd58: addiu $s0, $s2, 636
  // 0x0029fd5c: lw $s1, 700($a0)
  // 0x0029fd60: lq $t0, 0($a1) // PS2 128-bit
  // 0x0029fd64: VU/COP2 0x7c8801e0
  // 0x0029fd68: unknown op=0x21 raw=0x84830256
  // 0x0029fd6c: addiu $v0, $zero, 2
  // 0x0029fd70: beq $v1, $v0, -> 0x0029fe90
  // 0x0029fd74: nop
  // 0x0029fd78: addiu $v0, $zero, 1
  // 0x0029fd7c: beq $v1, $v0, -> 0x0029fe28
}
