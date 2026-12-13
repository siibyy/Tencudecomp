// Tenchu Wrath of Heaven PS2 - FUN_002904D0 size 64
int FUN_002904D0(){
  // 0x002904d0: addiu $sp, $sp, -48
  // 0x002904d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002904d8: lw $v0, 168($a0)
  // 0x002904dc: lw $v0, 928($v0)
  // 0x002904e0: lw $v0, 0($v0)
  // 0x002904e4: addiu $a3, $sp, 32
  // 0x002904e8: addiu $v1, $v0, 64
  // 0x002904ec: ldc1 $f8, 0($v1) // FPU double
  // 0x002904f0: ldc1 $f9, 0($v0) // FPU double
  // 0x002904f4: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x002904f8: lwu $t1, 0($a3) // PS2 LWU
  // 0x002904fc: sw $zero, 44($sp)
  // 0x00290500: ldc1 $f8, 0($a3) // FPU double
  // 0x00290504: COP2 VU 0x4bc8426a // Vector Unit PS2
  // 0x00290508: COP2 VU 0x4be00293 // Vector Unit PS2
  // 0x0029050c: COP2 VU 0x4b09483d // Vector Unit PS2
}
