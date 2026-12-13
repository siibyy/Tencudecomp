// Tenchu Wrath of Heaven PS2 - FUN_003682A0 size 64
int FUN_003682A0(){
  // 0x003682a0: addiu $sp, $sp, -32
  // 0x003682a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003682a8: VU/COP2 0x7fb00000
  // 0x003682ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003682b0: addiu $a0, $zero, 6
  // 0x003682b4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x003682b8: jal 0x00240520
  // 0x003682bc: nop
  // 0x003682c0: lw $a0, -28464($gp)
  // 0x003682c4: jal 0x002b5e30
  // 0x003682c8: nop
  // 0x003682cc: sw $v0, -28464($gp)
  // 0x003682d0: lw $a0, -28464($gp)
  // 0x003682d4: addiu $a1, $zero, 1
  // 0x003682d8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x003682dc: jal 0x002b7550
}
