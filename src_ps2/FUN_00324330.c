// Tenchu Wrath of Heaven PS2 - FUN_00324330 size 64
int FUN_00324330(){
  // 0x00324330: addiu $sp, $sp, -256
  // 0x00324334: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00324338: VU/COP2 0x7fb30030
  // 0x0032433c: VU/COP2 0x7fb20020
  // 0x00324340: VU/COP2 0x7fb10010
  // 0x00324344: VU/COP2 0x7fb00000
  // 0x00324348: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0032434c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00324350: addiu $s0, $zero, 8
  // 0x00324354: lw $v1, 32($a0)
  // 0x00324358: addu $v1, $a2, $v1
  // 0x0032435c: unknown op=0x24 raw=0x9065017c
  // 0x00324360: addiu $v1, $zero, 2
  // 0x00324364: bne $a1, $v1, -> 0x00324370
  // 0x00324368: nop
  // 0x0032436c: addiu $s0, $zero, 4
}
