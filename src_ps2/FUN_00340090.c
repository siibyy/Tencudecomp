// Tenchu Wrath of Heaven PS2 - FUN_00340090 size 64
int FUN_00340090(){
  // 0x00340090: addiu $sp, $sp, -32
  // 0x00340094: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00340098: VU/COP2 0x7fb00000
  // 0x0034009c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003400a0: lui $a0, 0x0034
  // 0x003400a4: addiu $a0, $a0, 272
  // 0x003400a8: addiu $a1, $zero, 23000
  // 0x003400ac: addiu $a2, $zero, 3312
  // 0x003400b0: lui $a3, 0x0047
  // 0x003400b4: addiu $a3, $a3, 28680
  // 0x003400b8: jal 0x002e37c0
  // 0x003400bc: nop
  // 0x003400c0: beq $v0, $zero, -> 0x003400f0
  // 0x003400c4: nop
  // 0x003400c8: lui $v1, 0x0034
  // 0x003400cc: addiu $v1, $v1, 1616
}
