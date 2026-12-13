// Tenchu Wrath of Heaven PS2 - FUN_002626B0 size 64
int FUN_002626B0(){
  // 0x002626b0: addiu $sp, $sp, -112
  // 0x002626b4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x002626b8: VU/COP2 0x7fb50050
  // 0x002626bc: VU/COP2 0x7fb40040
  // 0x002626c0: VU/COP2 0x7fb30030
  // 0x002626c4: VU/COP2 0x7fb20020
  // 0x002626c8: VU/COP2 0x7fb10010
  // 0x002626cc: VU/COP2 0x7fb00000
  // 0x002626d0: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x002626d4: daddu $s4, $t0, $zero // 64-bit PS2
  // 0x002626d8: sll $v0, $a3, 1
  // 0x002626dc: addu $v0, $v0, $a3
  // 0x002626e0: sll $v0, $v0, 2
  // 0x002626e4: addu $v0, $v0, $t1
  // 0x002626e8: lw $v0, 64($v0)
  // 0x002626ec: lw $s3, 16($v0)
}
