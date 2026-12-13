// Tenchu Wrath of Heaven PS2 - FUN_00236130 size 64
int FUN_00236130(){
  // 0x00236130: addiu $sp, $sp, -32
  // 0x00236134: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00236138: VU/COP2 0x7fb00000
  // 0x0023613c: lw $a2, 148($a1)
  // 0x00236140: lui $v1, 0x000f
  // 0x00236144: unknown op=0x00 raw=0x00c31824
  // 0x00236148: bne $v1, $zero, -> 0x002361c4
  // 0x0023614c: nop
  // 0x00236150: unknown op=0x21 raw=0x84a80084
  // 0x00236154: unknown op=0x0a raw=0x29030001
  // 0x00236158: unknown op=0x0e raw=0x38660001
  // 0x0023615c: beq $a2, $zero, -> 0x00236168
  // 0x00236160: nop
  // 0x00236164: unknown op=0x0a raw=0x29060005
  // 0x00236168: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0023616c: unknown op=0x0a raw=0x29030064
}
