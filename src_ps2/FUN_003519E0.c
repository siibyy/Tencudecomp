// Tenchu Wrath of Heaven PS2 - FUN_003519E0 size 64
int FUN_003519E0(){
  // 0x003519e0: addiu $sp, $sp, -432
  // 0x003519e4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x003519e8: VU/COP2 0x7fb60060
  // 0x003519ec: VU/COP2 0x7fb50050
  // 0x003519f0: VU/COP2 0x7fb40040
  // 0x003519f4: VU/COP2 0x7fb30030
  // 0x003519f8: VU/COP2 0x7fb20020
  // 0x003519fc: VU/COP2 0x7fb10010
  // 0x00351a00: VU/COP2 0x7fb00000
  // 0x00351a04: daddu $s6, $a1, $zero // 64-bit PS2
  // 0x00351a08: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x00351a0c: daddu $s4, $a3, $zero // 64-bit PS2
  // 0x00351a10: daddu $s3, $t0, $zero // 64-bit PS2
  // 0x00351a14: lw $v1, -28608($gp)
  // 0x00351a18: addiu $v1, $v1, 112
  // 0x00351a1c: ldc1 $f4, 0($v1) // FPU double
}
