// Tenchu Wrath of Heaven PS2 - FUN_00349AD0 size 64
int FUN_00349AD0(){
  // 0x00349ad0: addiu $sp, $sp, -112
  // 0x00349ad4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00349ad8: VU/COP2 0x7fb30040
  // 0x00349adc: VU/COP2 0x7fb20030
  // 0x00349ae0: VU/COP2 0x7fb10020
  // 0x00349ae4: VU/COP2 0x7fb00010
  // 0x00349ae8: unknown op=0x39 raw=0xe7b50004
  // 0x00349aec: unknown op=0x39 raw=0xe7b40000
  // 0x00349af0: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00349af4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00349af8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00349afc: beq $zero, $zero, -> 0x00349e44
  // 0x00349b00: nop
  // 0x00349b04: sll $v1, $s0, 1
  // 0x00349b08: addu $a0, $v1, $s2
  // 0x00349b0c: unknown op=0x21 raw=0x848301a4
}
