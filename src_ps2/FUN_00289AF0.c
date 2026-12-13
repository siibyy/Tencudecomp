// Tenchu Wrath of Heaven PS2 - FUN_00289AF0 size 64
int FUN_00289AF0(){
  // 0x00289af0: addiu $sp, $sp, -336
  // 0x00289af4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00289af8: VU/COP2 0x7fb20020
  // 0x00289afc: VU/COP2 0x7fb10010
  // 0x00289b00: VU/COP2 0x7fb00000
  // 0x00289b04: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00289b08: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00289b0c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00289b10: addiu $a0, $s1, 592
  // 0x00289b14: jal 0x00247aa0
  // 0x00289b18: nop
  // 0x00289b1c: unknown op=0x39 raw=0xe6000000
  // 0x00289b20: addiu $v0, $sp, 320
  // 0x00289b24: lq $t0, 32($s1) // PS2 128-bit
  // 0x00289b28: VU/COP2 0x7c480000
  // 0x00289b2c: unknown op=0x31 raw=0xc6210024
}
