// Tenchu Wrath of Heaven PS2 - FUN_002440F0 size 64
int FUN_002440F0(){
  // 0x002440f0: lw $v0, -28796($gp)
  // 0x002440f4: unknown op=0x0a raw=0x28410011
  // 0x002440f8: bne $at, $zero, -> 0x0024410c
  // 0x002440fc: nop
  // 0x00244100: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00244104: beq $zero, $zero, -> 0x002441c4
  // 0x00244108: nop
  // 0x0024410c: addiu $t0, $v0, 48
  // 0x00244110: addiu $v0, $v0, 1
  // 0x00244114: sw $v0, -28796($gp)
  // 0x00244118: addiu $v1, $zero, 1
  // 0x0024411c: unknown op=0x00 raw=0x0006180a
  // 0x00244120: sll $v0, $t0, 1
  // 0x00244124: addu $v0, $v0, $t0
  // 0x00244128: sll $a2, $v0, 4
  // 0x0024412c: lui $v0, 0x0067
}
