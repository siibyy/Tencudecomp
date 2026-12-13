// Tenchu Wrath of Heaven PS2 - FUN_00337120 size 64
int FUN_00337120(){
  // 0x00337120: addiu $sp, $sp, -80
  // 0x00337124: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00337128: VU/COP2 0x7fb20020
  // 0x0033712c: VU/COP2 0x7fb10010
  // 0x00337130: VU/COP2 0x7fb00000
  // 0x00337134: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00337138: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033713c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00337140: beq $zero, $zero, -> 0x00337514
  // 0x00337144: nop
  // 0x00337148: sll $v0, $s0, 1
  // 0x0033714c: addu $v0, $v0, $s1
  // 0x00337150: unknown op=0x21 raw=0x84430620
  // 0x00337154: addiu $v0, $zero, 1
  // 0x00337158: beq $v1, $v0, -> 0x00337398
  // 0x0033715c: nop
}
