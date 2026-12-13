// Tenchu Wrath of Heaven PS2 - FUN_00159450 size 64
int FUN_00159450(){
  // 0x00159450: addiu $sp, $sp, -16
  // 0x00159454: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00159458: lw $a0, 64($a0)
  // 0x0015945c: blez $a0, -> 0x0015946c // if <=0
  // 0x00159460: nop
  // 0x00159464: jal 0x00159260
  // 0x00159468: nop
  // 0x0015946c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00159470: addiu $sp, $sp, 16
  // 0x00159474: jr $ra
  // 0x00159478: nop
  // 0x0015947c: nop
  // 0x00159480: addiu $sp, $sp, -32
  // 0x00159484: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00159488: VU/COP2 0x7fb00000
  // 0x0015948c: daddu $s0, $a0, $zero // 64-bit PS2
}
