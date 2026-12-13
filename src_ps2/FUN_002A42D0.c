// Tenchu Wrath of Heaven PS2 - FUN_002A42D0 size 64
int FUN_002A42D0(){
  // 0x002a42d0: unknown op=0x0a raw=0x28810000
  // 0x002a42d4: bne $at, $zero, -> 0x002a4408
  // 0x002a42d8: nop
  // 0x002a42dc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002a42e0: beq $zero, $zero, -> 0x002a43ec
  // 0x002a42e4: nop
  // 0x002a42e8: sll $v1, $a0, 1
  // 0x002a42ec: addu $v1, $v1, $a0
  // 0x002a42f0: sll $a3, $v1, 6
  // 0x002a42f4: lui $v1, 0x0187
  // 0x002a42f8: addiu $v1, $v1, 1124
  // 0x002a42fc: addu $v1, $v1, $a3
  // 0x002a4300: sll $a2, $v0, 5
  // 0x002a4304: addu $v1, $a2, $v1
  // 0x002a4308: unknown op=0x31 raw=0xc4600000
  // 0x002a430c: unknown op=0x31 raw=0xc4a10004
}
