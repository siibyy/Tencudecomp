// Tenchu Wrath of Heaven PS2 - FUN_00145830 size 64
int FUN_00145830(){
  // 0x00145830: addiu $sp, $sp, -32
  // 0x00145834: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00145838: VU/COP2 0x7fb00000
  // 0x0014583c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00145840: unknown op=0x21 raw=0x848502f2
  // 0x00145844: addiu $v1, $zero, 2
  // 0x00145848: beq $a1, $v1, -> 0x001458c8
  // 0x0014584c: nop
  // 0x00145850: addiu $v1, $zero, 1
  // 0x00145854: beq $a1, $v1, -> 0x001458bc
  // 0x00145858: nop
  // 0x0014585c: beq $a1, $zero, -> 0x0014586c
  // 0x00145860: nop
  // 0x00145864: beq $zero, $zero, -> 0x00145964
  // 0x00145868: nop
  // 0x0014586c: lw $v0, 792($s0)
}
