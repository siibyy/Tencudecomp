// Tenchu Wrath of Heaven PS2 - FUN_00248650 size 64
int FUN_00248650(){
  // 0x00248650: addiu $sp, $sp, -144
  // 0x00248654: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00248658: VU/COP2 0x7fb40040
  // 0x0024865c: VU/COP2 0x7fb30030
  // 0x00248660: VU/COP2 0x7fb20020
  // 0x00248664: VU/COP2 0x7fb10010
  // 0x00248668: VU/COP2 0x7fb00000
  // 0x0024866c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00248670: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00248674: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00248678: addiu $v1, $sp, 128
  // 0x0024867c: lq $t0, 0($a0) // PS2 128-bit
  // 0x00248680: VU/COP2 0x7c680000
  // 0x00248684: lui $at, 0x0183
  // 0x00248688: lw $v0, 1832($at)
  // 0x0024868c: beq $v0, $zero, -> 0x002486a4
}
