// Tenchu Wrath of Heaven PS2 - FUN_002474F0 size 64
int FUN_002474F0(){
  // 0x002474f0: addiu $sp, $sp, -16
  // 0x002474f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002474f8: unknown op=0x29 raw=0xa7808ffc
  // 0x002474fc: jal 0x0024adb0
  // 0x00247500: nop
  // 0x00247504: lui $at, 0x0176
  // 0x00247508: sw $zero, -9812($at)
  // 0x0024750c: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00247510: jal 0x0025d5b0
  // 0x00247514: nop
  // 0x00247518: lui $at, 0x0176
  // 0x0024751c: sw $zero, -9808($at)
  // 0x00247520: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00247524: beq $zero, $zero, -> 0x00247544
  // 0x00247528: nop
  // 0x0024752c: sll $v1, $a0, 3
}
