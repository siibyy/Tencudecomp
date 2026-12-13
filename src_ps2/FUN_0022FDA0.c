// Tenchu Wrath of Heaven PS2 - FUN_0022FDA0 size 64
int FUN_0022FDA0(){
  // 0x0022fda0: addiu $sp, $sp, -32
  // 0x0022fda4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0022fda8: VU/COP2 0x7fb00000
  // 0x0022fdac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0022fdb0: lui $v0, 0x47c3
  // 0x0022fdb4: ori $v1, $v0, 0x5000
  // 0x0022fdb8: sll $a1, $a0, 2
  // 0x0022fdbc: lui $v0, 0x0059
  // 0x0022fdc0: addiu $v0, $v0, -3824
  // 0x0022fdc4: addu $v0, $v0, $a1
  // 0x0022fdc8: sw $v1, 0($v0)
  // 0x0022fdcc: lui $v0, 0x0059
  // 0x0022fdd0: addiu $v0, $v0, -3832
  // 0x0022fdd4: addu $v0, $v0, $a1
  // 0x0022fdd8: sw $zero, 0($v0)
  // 0x0022fddc: sll $v1, $a0, 1
}
