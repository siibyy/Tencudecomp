// Tenchu Wrath of Heaven PS2 - FUN_00179120 size 64
int FUN_00179120(){
  // 0x00179120: addiu $sp, $sp, -48
  // 0x00179124: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00179128: VU/COP2 0x7fb10010
  // 0x0017912c: VU/COP2 0x7fb00000
  // 0x00179130: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00179134: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00179138: jal 0x002e3c00
  // 0x0017913c: nop
  // 0x00179140: beq $v0, $zero, -> 0x00179154
  // 0x00179144: nop
  // 0x00179148: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0017914c: beq $zero, $zero, -> 0x001791d4
  // 0x00179150: nop
  // 0x00179154: beq $s0, $zero, -> 0x00179184
  // 0x00179158: nop
  // 0x0017915c: lui $a0, 0x0059
}
