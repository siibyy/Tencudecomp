// Tenchu Wrath of Heaven PS2 - FUN_00244300 size 64
int FUN_00244300(){
  // 0x00244300: unknown op=0x0a raw=0x28820040
  // 0x00244304: bne $v0, $zero, -> 0x00244318
  // 0x00244308: nop
  // 0x0024430c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00244310: beq $zero, $zero, -> 0x00244348
  // 0x00244314: nop
  // 0x00244318: addiu $a2, $zero, 1
  // 0x0024431c: unknown op=0x00 raw=0x0005300a
  // 0x00244320: sll $v0, $a0, 1
  // 0x00244324: addu $v0, $v0, $a0
  // 0x00244328: sll $v1, $v0, 4
  // 0x0024432c: lui $v0, 0x0067
  // 0x00244330: addiu $v0, $v0, 2036
  // 0x00244334: addu $v0, $v0, $v1
  // 0x00244338: sw $a2, 0($v0)
  // 0x0024433c: addiu $v0, $zero, 2
}
