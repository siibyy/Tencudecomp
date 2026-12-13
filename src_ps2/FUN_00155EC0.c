// Tenchu Wrath of Heaven PS2 - FUN_00155EC0 size 64
int FUN_00155EC0(){
  // 0x00155ec0: addiu $sp, $sp, -320
  // 0x00155ec4: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00155ec8: VU/COP2 0x7fb70080
  // 0x00155ecc: VU/COP2 0x7fb60070
  // 0x00155ed0: VU/COP2 0x7fb50060
  // 0x00155ed4: VU/COP2 0x7fb40050
  // 0x00155ed8: VU/COP2 0x7fb30040
  // 0x00155edc: VU/COP2 0x7fb20030
  // 0x00155ee0: VU/COP2 0x7fb10020
  // 0x00155ee4: VU/COP2 0x7fb00010
  // 0x00155ee8: unknown op=0x39 raw=0xe7b40000
  // 0x00155eec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00155ef0: daddu $s6, $a1, $zero // 64-bit PS2
  // 0x00155ef4: sw $zero, 192($a0)
  // 0x00155ef8: beq $s6, $zero, -> 0x00156378
  // 0x00155efc: nop
}
