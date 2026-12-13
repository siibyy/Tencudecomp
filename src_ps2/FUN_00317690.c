// Tenchu Wrath of Heaven PS2 - FUN_00317690 size 64
int FUN_00317690(){
  // 0x00317690: addiu $sp, $sp, -64
  // 0x00317694: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00317698: VU/COP2 0x7fb10020
  // 0x0031769c: VU/COP2 0x7fb00010
  // 0x003176a0: unknown op=0x39 raw=0xe7b40000
  // 0x003176a4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003176a8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003176ac: unknown op=0x21 raw=0x84830242
  // 0x003176b0: addiu $v0, $zero, 2
  // 0x003176b4: beq $v1, $v0, -> 0x00317804
  // 0x003176b8: nop
  // 0x003176bc: addiu $v0, $zero, 1
  // 0x003176c0: beq $v1, $v0, -> 0x003177b4
  // 0x003176c4: nop
  // 0x003176c8: beq $v1, $zero, -> 0x003176d8
  // 0x003176cc: nop
}
