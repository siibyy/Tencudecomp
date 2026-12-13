// Tenchu Wrath of Heaven PS2 - FUN_00243D60 size 64
int FUN_00243D60(){
  // 0x00243d60: addiu $sp, $sp, -32
  // 0x00243d64: lui $a1, 0x0067
  // 0x00243d68: addiu $a1, $a1, -48
  // 0x00243d6c: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00243d70: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00243d74: beq $zero, $zero, -> 0x00243f10
  // 0x00243d78: nop
  // 0x00243d7c: lw $a3, 24($a1)
  // 0x00243d80: lui $a2, 0x8000
  // 0x00243d84: and $a2, $a3, $a2
  // 0x00243d88: beq $a2, $zero, -> 0x00243f04
  // 0x00243d8c: nop
  // 0x00243d90: addiu $a2, $sp, 0
  // 0x00243d94: ldc1 $f8, 0($a0) // FPU double
  // 0x00243d98: ldc1 $f9, 0($a1) // FPU double
  // 0x00243d9c: COP2 VU 0x4be9426c // Vector Unit PS2
}
