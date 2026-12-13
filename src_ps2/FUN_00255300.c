// Tenchu Wrath of Heaven PS2 - FUN_00255300 size 64
int FUN_00255300(){
  // 0x00255300: addiu $sp, $sp, -16
  // 0x00255304: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00255308: addiu $a3, $zero, 4
  // 0x0025530c: lui $at, 0x016f
  // 0x00255310: unknown op=0x29 raw=0xa42740c0
  // 0x00255314: lui $a0, 0x0041
  // 0x00255318: addiu $a0, $a0, -6800
  // 0x0025531c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00255320: lui $a2, 0x016f
  // 0x00255324: addiu $a2, $a2, 16576
  // 0x00255328: addiu $t0, $zero, 5
  // 0x0025532c: jal 0x00374b50
  // 0x00255330: nop
  // 0x00255334: addiu $a3, $zero, 3
  // 0x00255338: lui $at, 0x016f
  // 0x0025533c: unknown op=0x29 raw=0xa42740c2
}
