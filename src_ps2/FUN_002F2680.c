// Tenchu Wrath of Heaven PS2 - FUN_002F2680 size 64
int FUN_002F2680(){
  // 0x002f2680: addiu $sp, $sp, -32
  // 0x002f2684: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f2688: VU/COP2 0x7fb00000
  // 0x002f268c: daddu $v0, $a2, $zero // 64-bit PS2
  // 0x002f2690: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002f2694: lui $a2, 0x0187
  // 0x002f2698: addiu $a2, $a2, 10832
  // 0x002f269c: daddu $a3, $v0, $zero // 64-bit PS2
  // 0x002f26a0: jal 0x00119770
  // 0x002f26a4: nop
  // 0x002f26a8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f26ac: jal 0x002f2450
  // 0x002f26b0: nop
  // 0x002f26b4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002f26b8: lq $s0, 0($sp) // PS2 128-bit
  // 0x002f26bc: addiu $sp, $sp, 32
}
