// Tenchu Wrath of Heaven PS2 - FUN_00116210 size 64
int FUN_00116210(){
  // 0x00116210: addiu $sp, $sp, -32
  // 0x00116214: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00116218: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011621c: jal 0x00116150
  // 0x00116220: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00116224: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00116228: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0011622c: ld $s0, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00116230: j 0x0010cb80
  // 0x00116234: addiu $sp, $sp, 32
  // 0x00116238: addiu $sp, $sp, -32
  // 0x0011623c: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x00116240: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00116244: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00116248: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011624c: lui $a0, 0x0047
}
