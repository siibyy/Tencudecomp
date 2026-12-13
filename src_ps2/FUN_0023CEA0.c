// Tenchu Wrath of Heaven PS2 - FUN_0023CEA0 size 64
int FUN_0023CEA0(){
  // 0x0023cea0: addiu $sp, $sp, -80
  // 0x0023cea4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0023cea8: VU/COP2 0x7fb20030
  // 0x0023ceac: VU/COP2 0x7fb10020
  // 0x0023ceb0: VU/COP2 0x7fb00010
  // 0x0023ceb4: unknown op=0x39 raw=0xe7b60008
  // 0x0023ceb8: unknown op=0x39 raw=0xe7b50004
  // 0x0023cebc: unknown op=0x39 raw=0xe7b40000
  // 0x0023cec0: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0023cec4: unknown op=0x24 raw=0x9082038b
  // 0x0023cec8: beq $v0, $zero, -> 0x0023cedc
  // 0x0023cecc: nop
  // 0x0023ced0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023ced4: beq $zero, $zero, -> 0x0023d15c
  // 0x0023ced8: nop
  // 0x0023cedc: lw $v0, 788($s2)
}
