// Tenchu Wrath of Heaven PS2 - FUN_001CD900 size 64
int FUN_001CD900(){
  // 0x001cd900: addiu $sp, $sp, -48
  // 0x001cd904: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cd908: VU/COP2 0x7fb10010
  // 0x001cd90c: VU/COP2 0x7fb00000
  // 0x001cd910: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001cd914: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001cd918: sll $v1, $a2, 4
  // 0x001cd91c: lui $v0, 0x0039
  // 0x001cd920: addiu $v0, $v0, 15456
  // 0x001cd924: addu $a0, $v0, $v1
  // 0x001cd928: lw $v0, -28576($gp)
  // 0x001cd92c: addiu $a1, $v0, 64
  // 0x001cd930: jal 0x00151f30
  // 0x001cd934: nop
  // 0x001cd938: lui $v1, 0x4b09
  // 0x001cd93c: ori $v1, $v1, 0x5440
}
