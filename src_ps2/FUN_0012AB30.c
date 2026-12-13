// Tenchu Wrath of Heaven PS2 - FUN_0012AB30 size 64
int FUN_0012AB30(){
  // 0x0012ab30: addiu $sp, $sp, -32
  // 0x0012ab34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0012ab38: VU/COP2 0x7fb00000
  // 0x0012ab3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012ab40: jal 0x0012aab0
  // 0x0012ab44: nop
  // 0x0012ab48: addiu $v1, $zero, 1
  // 0x0012ab4c: beq $v0, $v1, -> 0x0012ab60
  // 0x0012ab50: nop
  // 0x0012ab54: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0012ab58: beq $zero, $zero, -> 0x0012abd0
  // 0x0012ab5c: nop
  // 0x0012ab60: lw $v1, -28756($gp)
  // 0x0012ab64: lui $v0, 0x0400
  // 0x0012ab68: unknown op=0x00 raw=0x00621024
  // 0x0012ab6c: beq $v0, $zero, -> 0x0012ab80
}
