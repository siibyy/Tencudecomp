// Tenchu Wrath of Heaven PS2 - FUN_003520A0 size 64
int FUN_003520A0(){
  // 0x003520a0: addiu $sp, $sp, -32
  // 0x003520a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003520a8: VU/COP2 0x7fb00000
  // 0x003520ac: lui $a0, 0x0035
  // 0x003520b0: addiu $a0, $a0, 7568
  // 0x003520b4: addiu $a1, $zero, 23000
  // 0x003520b8: addiu $a2, $zero, 52
  // 0x003520bc: lui $a3, 0x0047
  // 0x003520c0: addiu $a3, $a3, 28944
  // 0x003520c4: jal 0x002e37c0
  // 0x003520c8: nop
  // 0x003520cc: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x003520d0: lui $v1, 0x0035
  // 0x003520d4: addiu $v1, $v1, 7920
  // 0x003520d8: sw $v1, 4($v0)
  // 0x003520dc: addiu $v1, $zero, 17
}
