// Tenchu Wrath of Heaven PS2 - FUN_003555D0 size 64
int FUN_003555D0(){
  // 0x003555d0: addiu $sp, $sp, -16
  // 0x003555d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003555d8: addiu $v1, $zero, 48
  // 0x003555dc: lw $v0, -27988($gp)
  // 0x003555e0: lw $v0, 60($v0)
  // 0x003555e4: sw $v1, 760($v0)
  // 0x003555e8: lui $at, 0x0050
  // 0x003555ec: unknown op=0x25 raw=0x94220ef8
  // 0x003555f0: sll $v1, $v0, 4
  // 0x003555f4: lui $v0, 0x0045
  // 0x003555f8: addiu $v0, $v0, 20560
  // 0x003555fc: addu $v0, $v0, $v1
  // 0x00355600: unknown op=0x31 raw=0xc4400000
  // 0x00355604: lw $v0, -27988($gp)
  // 0x00355608: lw $v0, 60($v0)
  // 0x0035560c: unknown op=0x39 raw=0xe4400250
}
