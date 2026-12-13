// Tenchu Wrath of Heaven PS2 - FUN_001D3040 size 64
int FUN_001D3040(){
  // 0x001d3040: jr $ra
  // 0x001d3044: nop
  // 0x001d3048: nop
  // 0x001d304c: nop
  // 0x001d3050: addiu $sp, $sp, -16
  // 0x001d3054: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d3058: lui $a0, 0x001d
  // 0x001d305c: addiu $a0, $a0, 12512
  // 0x001d3060: addiu $a1, $zero, 23000
  // 0x001d3064: addiu $a2, $zero, 816
  // 0x001d3068: lui $a3, 0x0047
  // 0x001d306c: addiu $a3, $a3, -2016
  // 0x001d3070: jal 0x002e37c0
  // 0x001d3074: nop
  // 0x001d3078: lui $v1, 0x001d
  // 0x001d307c: addiu $v1, $v1, 13552
}
