// Tenchu Wrath of Heaven PS2 - FUN_00339CE0 size 64
int FUN_00339CE0(){
  // 0x00339ce0: addiu $sp, $sp, -208
  // 0x00339ce4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00339ce8: VU/COP2 0x7fb00000
  // 0x00339cec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00339cf0: addiu $v0, $zero, 320
  // 0x00339cf4: sw $v0, 176($sp)
  // 0x00339cf8: lui $a0, 0x0164
  // 0x00339cfc: addiu $a0, $a0, -23152
  // 0x00339d00: lui $a1, 0x0164
  // 0x00339d04: addiu $a1, $a1, -23168
  // 0x00339d08: addiu $a2, $sp, 192
  // 0x00339d0c: addiu $a3, $s0, 48
  // 0x00339d10: jal 0x00151b30
  // 0x00339d14: nop
  // 0x00339d18: beq $v0, $zero, -> 0x00339e38
  // 0x00339d1c: nop
}
