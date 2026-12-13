// Tenchu Wrath of Heaven PS2 - FUN_00377020 size 64
int FUN_00377020(){
  // 0x00377020: addiu $sp, $sp, -96
  // 0x00377024: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00377028: VU/COP2 0x7fb30030
  // 0x0037702c: VU/COP2 0x7fb20020
  // 0x00377030: VU/COP2 0x7fb10010
  // 0x00377034: VU/COP2 0x7fb00000
  // 0x00377038: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0037703c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00377040: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00377044: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00377048: beq $zero, $zero, -> 0x00377374
  // 0x0037704c: nop
  // 0x00377050: sll $v1, $s0, 1
  // 0x00377054: addu $v1, $v1, $s2
  // 0x00377058: unknown op=0x21 raw=0x84640188
  // 0x0037705c: addiu $v1, $zero, 1
}
