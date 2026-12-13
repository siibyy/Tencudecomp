// Tenchu Wrath of Heaven PS2 - FUN_0033BE00 size 64
int FUN_0033BE00(){
  // 0x0033be00: addiu $sp, $sp, -112
  // 0x0033be04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0033be08: VU/COP2 0x7fb30030
  // 0x0033be0c: VU/COP2 0x7fb20020
  // 0x0033be10: VU/COP2 0x7fb10010
  // 0x0033be14: VU/COP2 0x7fb00000
  // 0x0033be18: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0033be1c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0033be20: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0033be24: beq $zero, $zero, -> 0x0033c2ec
  // 0x0033be28: nop
  // 0x0033be2c: sll $v1, $s0, 1
  // 0x0033be30: addu $a0, $v1, $s2
  // 0x0033be34: unknown op=0x21 raw=0x84830380
  // 0x0033be38: addiu $s1, $zero, 1
  // 0x0033be3c: beq $v1, $s1, -> 0x0033c1d8
}
