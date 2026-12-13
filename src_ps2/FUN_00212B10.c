// Tenchu Wrath of Heaven PS2 - FUN_00212B10 size 64
int FUN_00212B10(){
  // 0x00212b10: addiu $sp, $sp, -112
  // 0x00212b14: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00212b18: VU/COP2 0x7fb40050
  // 0x00212b1c: VU/COP2 0x7fb30040
  // 0x00212b20: VU/COP2 0x7fb20030
  // 0x00212b24: VU/COP2 0x7fb10020
  // 0x00212b28: VU/COP2 0x7fb00010
  // 0x00212b2c: unknown op=0x39 raw=0xe7b40000
  // 0x00212b30: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00212b34: addiu $s0, $s4, 1744
  // 0x00212b38: unknown op=0x21 raw=0x848502f2
  // 0x00212b3c: addiu $v1, $zero, 1
  // 0x00212b40: beq $a1, $v1, -> 0x00212f10
  // 0x00212b44: nop
  // 0x00212b48: beq $a1, $zero, -> 0x00212b58
  // 0x00212b4c: nop
}
