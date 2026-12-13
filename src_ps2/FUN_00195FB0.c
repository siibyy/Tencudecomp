// Tenchu Wrath of Heaven PS2 - FUN_00195FB0 size 64
int FUN_00195FB0(){
  // 0x00195fb0: addiu $sp, $sp, -32
  // 0x00195fb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00195fb8: VU/COP2 0x7fb00000
  // 0x00195fbc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00195fc0: lui $a0, 0x0019
  // 0x00195fc4: addiu $a0, $a0, 24656
  // 0x00195fc8: addiu $a1, $zero, 23000
  // 0x00195fcc: addiu $a2, $zero, 1688
  // 0x00195fd0: lui $a3, 0x0047
  // 0x00195fd4: addiu $a3, $a3, -3272
  // 0x00195fd8: jal 0x002e37c0
  // 0x00195fdc: nop
  // 0x00195fe0: beq $v0, $zero, -> 0x00196034
  // 0x00195fe4: nop
  // 0x00195fe8: lui $v1, 0x0019
  // 0x00195fec: addiu $v1, $v1, 25536
}
