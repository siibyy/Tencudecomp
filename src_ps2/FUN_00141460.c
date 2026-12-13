// Tenchu Wrath of Heaven PS2 - FUN_00141460 size 64
int FUN_00141460(){
  // 0x00141460: addiu $sp, $sp, -32
  // 0x00141464: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00141468: VU/COP2 0x7fb00000
  // 0x0014146c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141470: lui $v0, 0x0002
  // 0x00141474: sw $v0, 1192($a0)
  // 0x00141478: addiu $v0, $zero, 50
  // 0x0014147c: unknown op=0x29 raw=0xa48204f8
  // 0x00141480: sw $zero, 1276($a0)
  // 0x00141484: addiu $a0, $zero, 100
  // 0x00141488: jal 0x00151650
  // 0x0014148c: nop
  // 0x00141490: unknown op=0x29 raw=0xa60202f6
  // 0x00141494: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00141498: lq $s0, 0($sp) // PS2 128-bit
  // 0x0014149c: addiu $sp, $sp, 32
}
