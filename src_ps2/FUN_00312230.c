// Tenchu Wrath of Heaven PS2 - FUN_00312230 size 64
int FUN_00312230(){
  // 0x00312230: addiu $sp, $sp, -64
  // 0x00312234: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00312238: VU/COP2 0x7fb10010
  // 0x0031223c: VU/COP2 0x7fb00000
  // 0x00312240: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00312244: unknown op=0x21 raw=0x848422a4
  // 0x00312248: addiu $v1, $zero, 4
  // 0x0031224c: beq $a0, $v1, -> 0x00312540
  // 0x00312250: nop
  // 0x00312254: addiu $v1, $zero, 3
  // 0x00312258: beq $a0, $v1, -> 0x003124d8
  // 0x0031225c: nop
  // 0x00312260: addiu $v1, $zero, 2
  // 0x00312264: beq $a0, $v1, -> 0x00312478
  // 0x00312268: nop
  // 0x0031226c: addiu $v1, $zero, 1
}
