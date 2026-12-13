// Tenchu Wrath of Heaven PS2 - FUN_0028EED0 size 64
int FUN_0028EED0(){
  // 0x0028eed0: addiu $sp, $sp, -96
  // 0x0028eed4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0028eed8: VU/COP2 0x7fb30040
  // 0x0028eedc: VU/COP2 0x7fb20030
  // 0x0028eee0: VU/COP2 0x7fb10020
  // 0x0028eee4: VU/COP2 0x7fb00010
  // 0x0028eee8: swc1 $f21, 4($sp) // FPU float
  // 0x0028eeec: swc1 $f20, 0($sp) // FPU float
  // 0x0028eef0: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0028eef4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0028eef8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0028eefc: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0028ef00: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0028ef04: jal 0x0028ea40
  // 0x0028ef08: nop
  // 0x0028ef0c: lwc2 $vf1, 692($s2) // VU PS2
}
