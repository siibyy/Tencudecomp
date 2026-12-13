// Tenchu Wrath of Heaven PS2 - FUN_00186380 size 64
int FUN_00186380(){
  // 0x00186380: addiu $sp, $sp, -64
  // 0x00186384: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00186388: VU/COP2 0x7fb20020
  // 0x0018638c: VU/COP2 0x7fb10010
  // 0x00186390: VU/COP2 0x7fb00000
  // 0x00186394: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00186398: addiu $s1, $zero, 1
  // 0x0018639c: unknown op=0x21 raw=0x84830046
  // 0x001863a0: beq $v1, $zero, -> 0x001864b8
  // 0x001863a4: nop
  // 0x001863a8: lw $a0, -28464($gp)
  // 0x001863ac: jal 0x002b5e30
  // 0x001863b0: nop
  // 0x001863b4: sw $v0, -28464($gp)
  // 0x001863b8: lw $a0, -28464($gp)
  // 0x001863bc: daddu $a1, $s1, $zero // 64-bit PS2
}
