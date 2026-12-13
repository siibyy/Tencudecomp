// Tenchu Wrath of Heaven PS2 - FUN_00229450 size 64
int FUN_00229450(){
  // 0x00229450: addiu $sp, $sp, -16
  // 0x00229454: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00229458: unknown op=0x00 raw=0x00051843
  // 0x0022945c: bgez $a1, -> 0x0022946c
  // 0x00229460: nop
  // 0x00229464: addiu $v1, $a1, 1
  // 0x00229468: unknown op=0x00 raw=0x00031843
  // 0x0022946c: addiu $t2, $v1, 1
  // 0x00229470: beq $zero, $zero, -> 0x00229488
  // 0x00229474: nop
  // 0x00229478: addiu $t2, $t2, -1
  // 0x0022947c: daddu $a2, $t2, $zero // 64-bit PS2
  // 0x00229480: jal 0x002293a0
  // 0x00229484: nop
  // 0x00229488: nop
  // 0x0022948c: bgtz $t2, -> 0x00229478 // if >0
}
