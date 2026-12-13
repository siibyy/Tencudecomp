// Tenchu Wrath of Heaven PS2 - FUN_0021F830 size 64
int FUN_0021F830(){
  // 0x0021f830: addiu $sp, $sp, -64
  // 0x0021f834: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0021f838: VU/COP2 0x7fb20020
  // 0x0021f83c: VU/COP2 0x7fb10010
  // 0x0021f840: VU/COP2 0x7fb00000
  // 0x0021f844: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0021f848: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0021f84c: unknown op=0x25 raw=0x948304c2
  // 0x0021f850: sll $v0, $v1, 1
  // 0x0021f854: addu $v0, $v0, $v1
  // 0x0021f858: sll $v1, $v0, 3
  // 0x0021f85c: lui $v0, 0x003a
  // 0x0021f860: addiu $v0, $v0, 30592
  // 0x0021f864: addu $s0, $v0, $v1
  // 0x0021f868: ori $v1, $zero, 0x8000
  // 0x0021f86c: lw $v0, 1224($a0)
}
