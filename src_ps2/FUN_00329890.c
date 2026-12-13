// Tenchu Wrath of Heaven PS2 - FUN_00329890 size 64
int FUN_00329890(){
  // 0x00329890: addiu $sp, $sp, -48
  // 0x00329894: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00329898: VU/COP2 0x7fb10010
  // 0x0032989c: VU/COP2 0x7fb00000
  // 0x003298a0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003298a4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x003298a8: beq $zero, $zero, -> 0x003298e0
  // 0x003298ac: nop
  // 0x003298b0: sll $v0, $s1, 2
  // 0x003298b4: addu $v0, $v0, $s1
  // 0x003298b8: sll $v0, $v0, 1
  // 0x003298bc: addu $v0, $v0, $s1
  // 0x003298c0: sll $v0, $v0, 5
  // 0x003298c4: addu $v0, $s0, $v0
  // 0x003298c8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x003298cc: addiu $a1, $v0, 352
}
