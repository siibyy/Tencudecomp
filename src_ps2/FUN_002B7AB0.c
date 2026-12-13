// Tenchu Wrath of Heaven PS2 - FUN_002B7AB0 size 64
int FUN_002B7AB0(){
  // 0x002b7ab0: lui $at, 0x004f
  // 0x002b7ab4: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7ab8: VU/COP2 0x7c820000
  // 0x002b7abc: andi $v0, $a1, 0x0001
  // 0x002b7ac0: unknown op=0x0e raw=0x38450001
  // 0x002b7ac4: unknown op=0x00 raw=0x0005103c
  // 0x002b7ac8: unknown op=0x00 raw=0x0002103f
  // 0x002b7acc: unknown op=0x00 raw=0x0002183c
  // 0x002b7ad0: lui $v0, 0x3100
  // 0x002b7ad4: ori $v0, $v0, 0x008c
  // 0x002b7ad8: or $v0, $v1, $v0
  // 0x002b7adc: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b7ae0: lw $v0, -27980($gp)
  // 0x002b7ae4: addiu $v0, $v0, 78
  // 0x002b7ae8: unknown op=0x00 raw=0x0002103c
  // 0x002b7aec: unknown op=0x00 raw=0x0002103f
}
