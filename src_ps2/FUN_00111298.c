// Tenchu Wrath of Heaven PS2 - FUN_00111298 size 64
int FUN_00111298(){
  // 0x00111298: addiu $sp, $sp, -160
  // 0x0011129c: sd $s4, 128($sp) // PS2 64-bit Store Doubleword
  // 0x001112a0: sd $s2, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001112a4: lui $s4, 0x0050
  // 0x001112a8: sd $s0, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001112ac: addiu $s2, $s4, -19968
  // 0x001112b0: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x001112b4: sd $s3, 112($sp) // PS2 64-bit Store Doubleword
  // 0x001112b8: jal 0x001107f0
  // 0x001112bc: sd $s1, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001112c0: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001112c4: jal 0x00110c38
  // 0x001112c8: addiu $a0, $zero, 1
  // 0x001112cc: lui $v1, 0x0038
  // 0x001112d0: lw $v0, -22980($v1)
  // 0x001112d4: bne $v0, $zero, -> 0x001112ec
}
