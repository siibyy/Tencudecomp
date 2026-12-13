// Tenchu Wrath of Heaven PS2 - FUN_00222B20 size 64
int FUN_00222B20(){
  // 0x00222b20: addiu $sp, $sp, -96
  // 0x00222b24: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00222b28: VU/COP2 0x7fb30040
  // 0x00222b2c: VU/COP2 0x7fb20030
  // 0x00222b30: VU/COP2 0x7fb10020
  // 0x00222b34: VU/COP2 0x7fb00010
  // 0x00222b38: swc1 $f20, 0($sp) // FPU float
  // 0x00222b3c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00222b40: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00222b44: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00222b48: lw $v1, 1224($a0)
  // 0x00222b4c: lui $v0, 0x8000
  // 0x00222b50: and $v0, $v1, $v0
  // 0x00222b54: beq $v0, $zero, -> 0x00222b88
  // 0x00222b58: nop
  // 0x00222b5c: lwc2 $vf0, 1260($s3) // VU PS2
}
