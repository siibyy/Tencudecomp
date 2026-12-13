// Tenchu Wrath of Heaven PS2 - FUN_0010F970 size 64
int FUN_0010F970(){
  // 0x0010f970: addiu $sp, $sp, -48
  // 0x0010f974: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010f978: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010f97c: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010f980: jal 0x00115ba0
  // 0x0010f984: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010f988: lw $a0, 8($s1)
  // 0x0010f98c: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0010f990: blez $a0, -> 0x0010f9f8 // if <=0
  // 0x0010f994: lw $s0, 4($s1)
  // 0x0010f998: addiu $a1, $zero, 1
  // 0x0010f99c: nop
  // 0x0010f9a0: lw $v0, 16($s0)
  // 0x0010f9a4: andi $v0, $v0, 0x0001
  // 0x0010f9a8: unknown op=0x15 raw=0x54400010
  // 0x0010f9ac: addiu $v1, $v1, 1
}
