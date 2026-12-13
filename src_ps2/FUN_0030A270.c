// Tenchu Wrath of Heaven PS2 - FUN_0030A270 size 64
int FUN_0030A270(){
  // 0x0030a270: addiu $sp, $sp, -176
  // 0x0030a274: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0030a278: unknown op=0x21 raw=0x84820030
  // 0x0030a27c: bne $v0, $zero, -> 0x0030a2fc
  // 0x0030a280: nop
  // 0x0030a284: unknown op=0x21 raw=0x84830022
  // 0x0030a288: sll $v0, $v1, 2
  // 0x0030a28c: addu $v0, $v0, $v1
  // 0x0030a290: sll $v0, $v0, 6
  // 0x0030a294: unknown op=0x00 raw=0x00021843
  // 0x0030a298: bgez $v0, -> 0x0030a2a8
  // 0x0030a29c: nop
  // 0x0030a2a0: addiu $v0, $v0, 1
  // 0x0030a2a4: unknown op=0x00 raw=0x00021843
  // 0x0030a2a8: lui $v0, 0x6666
  // 0x0030a2ac: ori $v0, $v0, 0x6667
}
