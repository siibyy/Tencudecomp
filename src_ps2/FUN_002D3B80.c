// Tenchu Wrath of Heaven PS2 - FUN_002D3B80 size 64
int FUN_002D3B80(){
  // 0x002d3b80: addiu $sp, $sp, -96
  // 0x002d3b84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002d3b88: VU/COP2 0x7fb20020
  // 0x002d3b8c: VU/COP2 0x7fb10010
  // 0x002d3b90: VU/COP2 0x7fb00000
  // 0x002d3b94: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002d3b98: lw $a0, 48($a0)
  // 0x002d3b9c: sll $v1, $a0, 4
  // 0x002d3ba0: unknown op=0x00 raw=0x00641823
  // 0x002d3ba4: sll $a0, $v1, 1
  // 0x002d3ba8: lui $v1, 0x0187
  // 0x002d3bac: addiu $v1, $v1, 9344
  // 0x002d3bb0: addu $v1, $v1, $a0
  // 0x002d3bb4: unknown op=0x24 raw=0x90630000
  // 0x002d3bb8: beq $v1, $zero, -> 0x002d405c
  // 0x002d3bbc: nop
}
