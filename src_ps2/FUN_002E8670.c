// Tenchu Wrath of Heaven PS2 - FUN_002E8670 size 64
int FUN_002E8670(){
  // 0x002e8670: addiu $sp, $sp, -32
  // 0x002e8674: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e8678: VU/COP2 0x7fb00000
  // 0x002e867c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e8680: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x002e8684: jal 0x002e7a20
  // 0x002e8688: nop
  // 0x002e868c: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x002e8690: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x002e8694: addiu $a1, $zero, 1
  // 0x002e8698: jal 0x002b7130
  // 0x002e869c: nop
  // 0x002e86a0: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x002e86a4: unknown op=0x21 raw=0x86022270
  // 0x002e86a8: unknown op=0x0b raw=0x2c410008
  // 0x002e86ac: beq $at, $zero, -> 0x002e8790
}
