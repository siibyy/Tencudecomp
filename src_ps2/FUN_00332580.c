// Tenchu Wrath of Heaven PS2 - FUN_00332580 size 64
int FUN_00332580(){
  // 0x00332580: addiu $sp, $sp, -64
  // 0x00332584: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00332588: VU/COP2 0x7fb20020
  // 0x0033258c: VU/COP2 0x7fb10010
  // 0x00332590: VU/COP2 0x7fb00000
  // 0x00332594: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00332598: addiu $s2, $zero, 1
  // 0x0033259c: unknown op=0x21 raw=0x84830236
  // 0x003325a0: beq $v1, $zero, -> 0x003326f0
  // 0x003325a4: nop
  // 0x003325a8: lw $a0, -28464($gp)
  // 0x003325ac: jal 0x002b5e30
  // 0x003325b0: nop
  // 0x003325b4: sw $v0, -28464($gp)
  // 0x003325b8: lw $a0, -28464($gp)
  // 0x003325bc: daddu $a1, $s2, $zero // 64-bit PS2
}
