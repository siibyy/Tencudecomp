// Tenchu Wrath of Heaven PS2 - FUN_002CB090 size 64
int FUN_002CB090(){
  // 0x002cb090: addiu $v0, $zero, -1
  // 0x002cb094: bne $a0, $v0, -> 0x002cb0a8
  // 0x002cb098: nop
  // 0x002cb09c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002cb0a0: beq $zero, $zero, -> 0x002cb0ec
  // 0x002cb0a4: nop
  // 0x002cb0a8: sll $v0, $a0, 1
  // 0x002cb0ac: addu $v0, $v0, $a0
  // 0x002cb0b0: sll $a1, $v0, 3
  // 0x002cb0b4: lui $v0, 0x0043
  // 0x002cb0b8: addiu $v0, $v0, 12356
  // 0x002cb0bc: addu $v0, $v0, $a1
  // 0x002cb0c0: lw $v0, 0($v0)
  // 0x002cb0c4: addiu $v0, $v0, 2047
  // 0x002cb0c8: addiu $a0, $zero, -2048
  // 0x002cb0cc: unknown op=0x00 raw=0x00441024
}
