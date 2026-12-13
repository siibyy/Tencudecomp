// Tenchu Wrath of Heaven PS2 - FUN_00257240 size 64
int FUN_00257240(){
  // 0x00257240: addiu $sp, $sp, -16
  // 0x00257244: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00257248: lui $a0, 0x0041
  // 0x0025724c: addiu $a0, $a0, 1520
  // 0x00257250: addiu $a1, $zero, 3
  // 0x00257254: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00257258: addiu $a3, $zero, 1
  // 0x0025725c: jal 0x00256f80
  // 0x00257260: nop
  // 0x00257264: lui $a0, 0x0041
  // 0x00257268: addiu $a0, $a0, 1536
  // 0x0025726c: addiu $a1, $zero, 16
  // 0x00257270: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00257274: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00257278: jal 0x00256f80
  // 0x0025727c: nop
}
