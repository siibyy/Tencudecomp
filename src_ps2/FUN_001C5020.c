// Tenchu Wrath of Heaven PS2 - FUN_001C5020 size 64
int FUN_001C5020(){
  // 0x001c5020: addiu $sp, $sp, -64
  // 0x001c5024: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c5028: VU/COP2 0x7fb10010
  // 0x001c502c: VU/COP2 0x7fb00000
  // 0x001c5030: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c5034: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001c5038: lw $v1, -28788($gp)
  // 0x001c503c: sll $v0, $v1, 2
  // 0x001c5040: addu $v1, $v0, $v1
  // 0x001c5044: sll $v0, $v1, 2
  // 0x001c5048: addu $v0, $v1, $v0
  // 0x001c504c: sll $v0, $v0, 13
  // 0x001c5050: addu $v0, $a1, $v0
  // 0x001c5054: addiu $v0, $v0, 32
  // 0x001c5058: sw $v0, 48($sp)
  // 0x001c505c: addiu $a0, $zero, 4
}
