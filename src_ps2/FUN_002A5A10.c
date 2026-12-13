// Tenchu Wrath of Heaven PS2 - FUN_002A5A10 size 64
int FUN_002A5A10(){
  // 0x002a5a10: addiu $sp, $sp, -32
  // 0x002a5a14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002a5a18: VU/COP2 0x7fb00000
  // 0x002a5a1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a5a20: sw $zero, 1396($a0)
  // 0x002a5a24: jal 0x0023bf10
  // 0x002a5a28: nop
  // 0x002a5a2c: beq $v0, $zero, -> 0x002a5a54
  // 0x002a5a30: nop
  // 0x002a5a34: unknown op=0x24 raw=0x9204038b
  // 0x002a5a38: sll $v1, $a0, 3
  // 0x002a5a3c: unknown op=0x00 raw=0x00641823
  // 0x002a5a40: sll $a0, $v1, 2
  // 0x002a5a44: lui $v1, 0x0164
  // 0x002a5a48: addiu $v1, $v1, -23500
  // 0x002a5a4c: addu $v1, $v1, $a0
}
