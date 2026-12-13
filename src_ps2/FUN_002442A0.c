// Tenchu Wrath of Heaven PS2 - FUN_002442A0 size 64
int FUN_002442A0(){
  // 0x002442a0: unknown op=0x0a raw=0x28820040
  // 0x002442a4: bne $v0, $zero, -> 0x002442b8
  // 0x002442a8: nop
  // 0x002442ac: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002442b0: beq $zero, $zero, -> 0x002442f4
  // 0x002442b4: nop
  // 0x002442b8: lq $v1, 0($a1) // PS2 128-bit
  // 0x002442bc: sll $v0, $a0, 1
  // 0x002442c0: addu $v0, $v0, $a0
  // 0x002442c4: sll $a0, $v0, 4
  // 0x002442c8: lui $v0, 0x0067
  // 0x002442cc: addiu $v0, $v0, 2000
  // 0x002442d0: addu $v0, $v0, $a0
  // 0x002442d4: VU/COP2 0x7c430010
  // 0x002442d8: addiu $v0, $zero, 2
  // 0x002442dc: sw $v0, -28804($gp)
}
