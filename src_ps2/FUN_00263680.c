// Tenchu Wrath of Heaven PS2 - FUN_00263680 size 64
int FUN_00263680(){
  // 0x00263680: addiu $sp, $sp, -80
  // 0x00263684: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00263688: VU/COP2 0x7fb30030
  // 0x0026368c: VU/COP2 0x7fb20020
  // 0x00263690: VU/COP2 0x7fb10010
  // 0x00263694: VU/COP2 0x7fb00000
  // 0x00263698: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0026369c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002636a0: lw $s1, 1920($a0)
  // 0x002636a4: addiu $a2, $s3, 16
  // 0x002636a8: lq $t0, 80($a0) // PS2 128-bit
  // 0x002636ac: VU/COP2 0x7c880040
  // 0x002636b0: lw $v1, -28760($gp)
  // 0x002636b4: sll $v0, $v1, 3
  // 0x002636b8: unknown op=0x00 raw=0x00431023
  // 0x002636bc: sll $v0, $v0, 7
}
