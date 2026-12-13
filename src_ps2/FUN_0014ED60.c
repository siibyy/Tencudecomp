// Tenchu Wrath of Heaven PS2 - FUN_0014ED60 size 64
int FUN_0014ED60(){
  // 0x0014ed60: addiu $sp, $sp, -32
  // 0x0014ed64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014ed68: VU/COP2 0x7fb00000
  // 0x0014ed6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014ed70: unknown op=0x29 raw=0xa48002f6
  // 0x0014ed74: addiu $v0, $zero, 42
  // 0x0014ed78: unknown op=0x29 raw=0xa48204f8
  // 0x0014ed7c: addiu $v0, $zero, 30
  // 0x0014ed80: sw $v0, 1276($a0)
  // 0x0014ed84: lw $v0, 1264($a0)
  // 0x0014ed88: addiu $a0, $v0, 32
  // 0x0014ed8c: addiu $a1, $s0, 32
  // 0x0014ed90: jal 0x00152070
  // 0x0014ed94: nop
  // 0x0014ed98: unknown op=0x39 raw=0xe6000124
  // 0x0014ed9c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
