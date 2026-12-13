// Tenchu Wrath of Heaven PS2 - FUN_003310B0 size 64
int FUN_003310B0(){
  // 0x003310b0: addiu $sp, $sp, -272
  // 0x003310b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003310b8: VU/COP2 0x7fb30030
  // 0x003310bc: VU/COP2 0x7fb20020
  // 0x003310c0: VU/COP2 0x7fb10010
  // 0x003310c4: VU/COP2 0x7fb00000
  // 0x003310c8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003310cc: addiu $v0, $zero, 320
  // 0x003310d0: sw $v0, 100($sp)
  // 0x003310d4: lui $v0, 0x3e0a
  // 0x003310d8: ori $v0, $v0, 0x070b
  // 0x003310dc: sw $v0, 96($sp)
  // 0x003310e0: lw $a0, -28464($gp)
  // 0x003310e4: addiu $a1, $sp, 80
  // 0x003310e8: jal 0x002b6b10
  // 0x003310ec: nop
}
