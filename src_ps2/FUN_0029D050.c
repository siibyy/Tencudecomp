// Tenchu Wrath of Heaven PS2 - FUN_0029D050 size 64
int FUN_0029D050(){
  // 0x0029d050: addiu $sp, $sp, -416
  // 0x0029d054: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0029d058: VU/COP2 0x7fb30040
  // 0x0029d05c: VU/COP2 0x7fb20030
  // 0x0029d060: VU/COP2 0x7fb10020
  // 0x0029d064: VU/COP2 0x7fb00010
  // 0x0029d068: swc1 $f21, 4($sp) // FPU float
  // 0x0029d06c: swc1 $f20, 0($sp) // FPU float
  // 0x0029d070: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0029d074: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0029d078: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0029d07c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0029d080: addiu $v0, $sp, 336
  // 0x0029d084: lq $t0, 464($a0) // PS2 128-bit
  // 0x0029d088: VU/COP2 0x7c480000
  // 0x0029d08c: lwc2 $vf12, 500($a0) // VU PS2
}
