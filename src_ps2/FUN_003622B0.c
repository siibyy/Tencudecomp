// Tenchu Wrath of Heaven PS2 - FUN_003622B0 size 64
int FUN_003622B0(){
  // 0x003622b0: addiu $sp, $sp, -16
  // 0x003622b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003622b8: addiu $v1, $zero, 48
  // 0x003622bc: lw $v0, -27988($gp)
  // 0x003622c0: lw $v0, 60($v0)
  // 0x003622c4: sw $v1, 760($v0)
  // 0x003622c8: lui $at, 0x0050
  // 0x003622cc: unknown op=0x25 raw=0x94220ef8
  // 0x003622d0: sll $v1, $v0, 4
  // 0x003622d4: lui $v0, 0x0046
  // 0x003622d8: addiu $v0, $v0, -29456
  // 0x003622dc: addu $v0, $v0, $v1
  // 0x003622e0: unknown op=0x31 raw=0xc4400000
  // 0x003622e4: lw $v0, -27988($gp)
  // 0x003622e8: lw $v0, 60($v0)
  // 0x003622ec: unknown op=0x39 raw=0xe4400250
}
