// Tenchu Wrath of Heaven PS2 - FUN_001A9010 size 64
int FUN_001A9010(){
  // 0x001a9010: addiu $sp, $sp, -80
  // 0x001a9014: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a9018: VU/COP2 0x7fb20020
  // 0x001a901c: VU/COP2 0x7fb10010
  // 0x001a9020: VU/COP2 0x7fb00000
  // 0x001a9024: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a9028: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a902c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001a9030: beq $zero, $zero, -> 0x001a941c
  // 0x001a9034: nop
  // 0x001a9038: sll $v0, $s0, 1
  // 0x001a903c: addu $v0, $v0, $s1
  // 0x001a9040: unknown op=0x21 raw=0x84430620
  // 0x001a9044: addiu $v0, $zero, 1
  // 0x001a9048: beq $v1, $v0, -> 0x001a92ac
  // 0x001a904c: nop
}
