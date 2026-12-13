// Tenchu Wrath of Heaven PS2 - FUN_0021E790 size 64
int FUN_0021E790(){
  // 0x0021e790: addiu $sp, $sp, -16
  // 0x0021e794: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0021e798: lw $v1, 1224($a0)
  // 0x0021e79c: lui $v0, 0x0100
  // 0x0021e7a0: unknown op=0x00 raw=0x00621024
  // 0x0021e7a4: beq $v0, $zero, -> 0x0021e7c0
  // 0x0021e7a8: nop
  // 0x0021e7ac: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0021e7b0: jal 0x0021e700
  // 0x0021e7b4: nop
  // 0x0021e7b8: beq $zero, $zero, -> 0x0021e810
  // 0x0021e7bc: nop
  // 0x0021e7c0: unknown op=0x31 raw=0xc48004ec
  // 0x0021e7c4: unknown op=0x11 raw=0x460c0034
  // 0x0021e7c8: nop
  // 0x0021e7cc: unknown op=0x11 raw=0x45000006
}
