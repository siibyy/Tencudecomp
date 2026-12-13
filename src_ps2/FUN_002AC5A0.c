// Tenchu Wrath of Heaven PS2 - FUN_002AC5A0 size 64
int FUN_002AC5A0(){
  // 0x002ac5a0: addiu $sp, $sp, -32
  // 0x002ac5a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ac5a8: VU/COP2 0x7fb00000
  // 0x002ac5ac: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x002ac5b0: addiu $s0, $a1, 1744
  // 0x002ac5b4: lw $a0, -28756($gp)
  // 0x002ac5b8: lui $v1, 0x0800
  // 0x002ac5bc: unknown op=0x00 raw=0x00831824
  // 0x002ac5c0: beq $v1, $zero, -> 0x002ac5dc
  // 0x002ac5c4: nop
  // 0x002ac5c8: lui $v1, 0x3f99
  // 0x002ac5cc: ori $v1, $v1, 0x999a
  // 0x002ac5d0: unknown op=0x11 raw=0x44830800
  // 0x002ac5d4: beq $zero, $zero, -> 0x002ac5e4
  // 0x002ac5d8: nop
  // 0x002ac5dc: lui $v1, 0x3f80
}
