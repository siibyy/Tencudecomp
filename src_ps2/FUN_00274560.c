// Tenchu Wrath of Heaven PS2 - FUN_00274560 size 64
int FUN_00274560(){
  // 0x00274560: addiu $sp, $sp, -80
  // 0x00274564: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00274568: VU/COP2 0x7fb30030
  // 0x0027456c: VU/COP2 0x7fb20020
  // 0x00274570: VU/COP2 0x7fb10010
  // 0x00274574: VU/COP2 0x7fb00000
  // 0x00274578: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0027457c: unknown op=0x21 raw=0x848202f2
  // 0x00274580: beq $v0, $zero, -> 0x00274590
  // 0x00274584: nop
  // 0x00274588: beq $zero, $zero, -> 0x002746dc
  // 0x0027458c: nop
  // 0x00274590: jal 0x0023c670
  // 0x00274594: nop
  // 0x00274598: addiu $a0, $s3, 160
  // 0x0027459c: addiu $a1, $zero, 1
}
