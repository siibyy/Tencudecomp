// Tenchu Wrath of Heaven PS2 - FUN_002EF230 size 64
int FUN_002EF230(){
  // 0x002ef230: addiu $sp, $sp, -80
  // 0x002ef234: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002ef238: VU/COP2 0x7fb20020
  // 0x002ef23c: VU/COP2 0x7fb10010
  // 0x002ef240: VU/COP2 0x7fb00000
  // 0x002ef244: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002ef248: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002ef24c: unknown op=0x21 raw=0x84a300f6
  // 0x002ef250: addiu $v0, $zero, 1
  // 0x002ef254: beq $v1, $v0, -> 0x002ef368
  // 0x002ef258: nop
  // 0x002ef25c: beq $v1, $zero, -> 0x002ef26c
  // 0x002ef260: nop
  // 0x002ef264: beq $zero, $zero, -> 0x002ef5bc
  // 0x002ef268: nop
  // 0x002ef26c: daddu $s0, $zero, $zero // 64-bit PS2
}
