// Tenchu Wrath of Heaven PS2 - FUN_00304900 size 64
int FUN_00304900(){
  // 0x00304900: addiu $sp, $sp, -16
  // 0x00304904: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00304908: addiu $v1, $zero, 48
  // 0x0030490c: lw $v0, -27988($gp)
  // 0x00304910: lw $v0, 60($v0)
  // 0x00304914: sw $v1, 760($v0)
  // 0x00304918: lui $at, 0x0044
  // 0x0030491c: lwc2 $vf0, 29968($at) // VU PS2
  // 0x00304920: lw $v0, -27988($gp)
  // 0x00304924: lw $v0, 60($v0)
  // 0x00304928: swc1 $f0, 592($v0) // FPU float
  // 0x0030492c: lui $at, 0x0044
  // 0x00304930: lwc2 $vf0, 29972($at) // VU PS2
  // 0x00304934: lw $v0, -27988($gp)
  // 0x00304938: lw $v0, 60($v0)
  // 0x0030493c: swc1 $f0, 596($v0) // FPU float
}
