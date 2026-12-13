// Tenchu Wrath of Heaven PS2 - FUN_00318240 size 64
int FUN_00318240(){
  // 0x00318240: addiu $sp, $sp, -32
  // 0x00318244: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00318248: VU/COP2 0x7fb00000
  // 0x0031824c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00318250: unknown op=0x25 raw=0x94830e62
  // 0x00318254: andi $v1, $v1, 0x0002
  // 0x00318258: bne $v1, $zero, -> 0x003182e0
  // 0x0031825c: nop
  // 0x00318260: addiu $a0, $s0, 448
  // 0x00318264: lui $a1, 0x0164
  // 0x00318268: addiu $a1, $a1, -23136
  // 0x0031826c: unknown op=0x31 raw=0xc60c0120
  // 0x00318270: jal 0x00152110
  // 0x00318274: nop
  // 0x00318278: unknown op=0x31 raw=0xc6000e6c
  // 0x0031827c: unknown op=0x39 raw=0xe60001c0
}
