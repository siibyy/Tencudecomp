// Tenchu Wrath of Heaven PS2 - FUN_002B61F0 size 64
int FUN_002B61F0(){
  // 0x002b61f0: lui $v0, 0x4400
  // 0x002b61f4: unknown op=0x00 raw=0x0002183c
  // 0x002b61f8: ori $v0, $zero, 0x8001
  // 0x002b61fc: or $v0, $v0, $v1
  // 0x002b6200: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b6204: addiu $v0, $zero, 17424
  // 0x002b6208: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b620c: lw $v0, 36($a1)
  // 0x002b6210: ori $v1, $v0, 0x0006
  // 0x002b6214: lw $v0, -27984($gp)
  // 0x002b6218: or $v0, $v1, $v0
  // 0x002b621c: unknown op=0x00 raw=0x0002103c
  // 0x002b6220: unknown op=0x00 raw=0x0002103e
  // 0x002b6224: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6228: addiu $v1, $a1, 32 // 64-bit
  // 0x002b622c: lui $v0, 0x3f80
}
