// Tenchu Wrath of Heaven PS2 - FUN_003576C0 size 64
int FUN_003576C0(){
  // 0x003576c0: addiu $sp, $sp, -464
  // 0x003576c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003576c8: VU/COP2 0x7fb00000
  // 0x003576cc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003576d0: lw $a0, -28464($gp)
  // 0x003576d4: addiu $a1, $zero, 3
  // 0x003576d8: jal 0x002b7050
  // 0x003576dc: nop
  // 0x003576e0: sw $v0, -28464($gp)
  // 0x003576e4: addiu $v0, $zero, 64
  // 0x003576e8: sw $v0, 304($sp)
  // 0x003576ec: addiu $a2, $sp, 32
  // 0x003576f0: lui $v0, 0x0164
  // 0x003576f4: addiu $v0, $v0, -23136
  // 0x003576f8: lq $t0, 0($v0) // PS2 128-bit
  // 0x003576fc: lq $t1, 16($v0) // PS2 128-bit
}
