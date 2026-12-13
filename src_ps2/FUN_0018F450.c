// Tenchu Wrath of Heaven PS2 - FUN_0018F450 size 64
int FUN_0018F450(){
  // 0x0018f450: addiu $sp, $sp, -64
  // 0x0018f454: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018f458: VU/COP2 0x7fb20020
  // 0x0018f45c: VU/COP2 0x7fb10010
  // 0x0018f460: VU/COP2 0x7fb00000
  // 0x0018f464: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018f468: addiu $s0, $zero, 1
  // 0x0018f46c: sll $v0, $a2, 4
  // 0x0018f470: addu $v0, $a0, $v0
  // 0x0018f474: addiu $a0, $v0, 48
  // 0x0018f478: jal 0x0024b550
  // 0x0018f47c: nop
  // 0x0018f480: beq $v0, $zero, -> 0x0018f5a0
  // 0x0018f484: nop
  // 0x0018f488: lw $a0, -28464($gp)
  // 0x0018f48c: jal 0x002b5e30
}
