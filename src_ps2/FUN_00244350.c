// Tenchu Wrath of Heaven PS2 - FUN_00244350 size 64
int FUN_00244350(){
  // 0x00244350: unknown op=0x0a raw=0x28820040
  // 0x00244354: bne $v0, $zero, -> 0x00244368
  // 0x00244358: nop
  // 0x0024435c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00244360: beq $zero, $zero, -> 0x0024438c
  // 0x00244364: nop
  // 0x00244368: lq $a1, 0($a1) // PS2 128-bit
  // 0x0024436c: sll $v1, $a0, 4
  // 0x00244370: lui $v0, 0x0067
  // 0x00244374: addiu $v0, $v0, 976
  // 0x00244378: addu $v0, $v0, $v1
  // 0x0024437c: VU/COP2 0x7c450000
  // 0x00244380: addiu $v0, $zero, 2
  // 0x00244384: sw $v0, -28804($gp)
  // 0x00244388: addiu $v0, $zero, 1
  // 0x0024438c: jr $ra
}
