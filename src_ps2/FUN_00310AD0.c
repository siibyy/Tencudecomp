// Tenchu Wrath of Heaven PS2 - FUN_00310AD0 size 64
int FUN_00310AD0(){
  // 0x00310ad0: addiu $sp, $sp, -64
  // 0x00310ad4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00310ad8: VU/COP2 0x7fb20020
  // 0x00310adc: VU/COP2 0x7fb10010
  // 0x00310ae0: VU/COP2 0x7fb00000
  // 0x00310ae4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00310ae8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00310aec: addiu $a0, $zero, 32
  // 0x00310af0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00310af4: jal 0x002e50a0
  // 0x00310af8: nop
  // 0x00310afc: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00310b00: sw $s2, 0($v0)
  // 0x00310b04: lw $v1, 0($v0)
  // 0x00310b08: unknown op=0x21 raw=0x84630008
  // 0x00310b0c: unknown op=0x29 raw=0xa443000c
}
