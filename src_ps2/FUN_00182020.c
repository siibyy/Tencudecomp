// Tenchu Wrath of Heaven PS2 - FUN_00182020 size 64
int FUN_00182020(){
  // 0x00182020: addiu $sp, $sp, -368
  // 0x00182024: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00182028: VU/COP2 0x7fb20020
  // 0x0018202c: VU/COP2 0x7fb10010
  // 0x00182030: VU/COP2 0x7fb00000
  // 0x00182034: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00182038: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0018203c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00182040: beq $zero, $zero, -> 0x00182064
  // 0x00182044: nop
  // 0x00182048: sll $a0, $s0, 4
  // 0x0018204c: addu $v1, $a0, $sp
  // 0x00182050: addiu $a1, $v1, 240
  // 0x00182054: addu $v1, $s2, $a0
  // 0x00182058: lq $t0, 48($v1) // PS2 128-bit
  // 0x0018205c: VU/COP2 0x7ca80000
}
