// Tenchu Wrath of Heaven PS2 - FUN_00313760 size 64
int FUN_00313760(){
  // 0x00313760: addiu $sp, $sp, -128
  // 0x00313764: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00313768: VU/COP2 0x7fb00000
  // 0x0031376c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00313770: lui $v0, 0x0045
  // 0x00313774: addiu $v0, $v0, -13968
  // 0x00313778: addiu $v1, $sp, 112
  // 0x0031377c: lq $v0, 0($v0) // PS2 128-bit
  // 0x00313780: VU/COP2 0x7c620000
  // 0x00313784: lw $v0, 172($a0)
  // 0x00313788: addiu $a0, $sp, 32
  // 0x0031378c: lui $a1, 0x0164
  // 0x00313790: addiu $a1, $a1, -23136
  // 0x00313794: addiu $a2, $v0, 128
  // 0x00313798: jal 0x001522f0
  // 0x0031379c: nop
}
