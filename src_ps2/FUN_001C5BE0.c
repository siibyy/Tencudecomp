// Tenchu Wrath of Heaven PS2 - FUN_001C5BE0 size 64
int FUN_001C5BE0(){
  // 0x001c5be0: addiu $sp, $sp, -96
  // 0x001c5be4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001c5be8: VU/COP2 0x7fb20030
  // 0x001c5bec: VU/COP2 0x7fb10020
  // 0x001c5bf0: VU/COP2 0x7fb00010
  // 0x001c5bf4: unknown op=0x39 raw=0xe7b50004
  // 0x001c5bf8: unknown op=0x39 raw=0xe7b40000
  // 0x001c5bfc: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001c5c00: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001c5c04: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c5c08: beq $zero, $zero, -> 0x001c5e6c
  // 0x001c5c0c: nop
  // 0x001c5c10: sll $v1, $s0, 1
  // 0x001c5c14: addu $v1, $v1, $s1
  // 0x001c5c18: unknown op=0x21 raw=0x84640720
  // 0x001c5c1c: addiu $v1, $zero, 1
}
