// Tenchu Wrath of Heaven PS2 - FUN_001DDD30 size 64
int FUN_001DDD30(){
  // 0x001ddd30: addiu $sp, $sp, -48
  // 0x001ddd34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ddd38: VU/COP2 0x7fb10010
  // 0x001ddd3c: VU/COP2 0x7fb00000
  // 0x001ddd40: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ddd44: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001ddd48: lw $a0, -28464($gp)
  // 0x001ddd4c: jal 0x002b5e30
  // 0x001ddd50: nop
  // 0x001ddd54: sw $v0, -28464($gp)
  // 0x001ddd58: lw $a0, -28464($gp)
  // 0x001ddd5c: addiu $a1, $zero, 1
  // 0x001ddd60: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001ddd64: jal 0x002b7550
  // 0x001ddd68: nop
  // 0x001ddd6c: sw $v0, -28464($gp)
}
