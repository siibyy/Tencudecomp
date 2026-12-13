// Tenchu Wrath of Heaven PS2 - FUN_001740F0 size 64
int FUN_001740F0(){
  // 0x001740f0: addiu $sp, $sp, -16
  // 0x001740f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001740f8: jal 0x00173f10
  // 0x001740fc: nop
  // 0x00174100: lui $v0, 0x8080
  // 0x00174104: ori $v0, $v0, 0x8080
  // 0x00174108: sw $v0, -29224($gp)
  // 0x0017410c: unknown op=0x29 raw=0xa7808dd0
  // 0x00174110: addiu $v0, $zero, 12
  // 0x00174114: unknown op=0x29 raw=0xa78282b4
  // 0x00174118: unknown op=0x29 raw=0xa78282b8
  // 0x0017411c: lui $v0, 0x10ab
  // 0x00174120: ori $v0, $v0, 0x4000
  // 0x00174124: unknown op=0x00 raw=0x0002183c
  // 0x00174128: ori $v0, $zero, 0x8007
  // 0x0017412c: or $v1, $v0, $v1
}
