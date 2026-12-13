// Tenchu Wrath of Heaven PS2 - FUN_0010F6F8 size 64
int FUN_0010F6F8(){
  // 0x0010f6f8: lui $t9, 0xffff
  // 0x0010f6fc: ori $t9, $t9, 0xffc0
  // 0x0010f700: blez $a1, -> 0x0010f79c // if <=0
  // 0x0010f704: addu $t2, $a0, $a1
  // 0x0010f708: and $t0, $a0, $t9
  // 0x0010f70c: addiu $t2, $t2, -1
  // 0x0010f710: and $t1, $t2, $t9
  // 0x0010f714: subu $t2, $t1, $t0
  // 0x0010f718: srl $t3, $t2, 6
  // 0x0010f71c: addiu $t3, $t3, 1
  // 0x0010f720: andi $t1, $t3, 0x0007
  // 0x0010f724: beq $t1, $zero, -> 0x0010f748
  // 0x0010f728: srl $t2, $t3, 3
  // 0x0010f72c: sync // sinkron PS2
  // 0x0010f730: sq $t8, 0($t0) // PS2 128-bit
  // 0x0010f734: sync // sinkron PS2
}
