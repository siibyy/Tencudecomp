// Tenchu Wrath of Heaven PS2 - FUN_00376ED0 size 64
int FUN_00376ED0(){
  // 0x00376ed0: addiu $sp, $sp, -48
  // 0x00376ed4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00376ed8: VU/COP2 0x7fb10010
  // 0x00376edc: VU/COP2 0x7fb00000
  // 0x00376ee0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00376ee4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00376ee8: beq $zero, $zero, -> 0x00376fec
  // 0x00376eec: nop
  // 0x00376ef0: unknown op=0x21 raw=0x8603002e
  // 0x00376ef4: andi $v1, $v1, 0x0001
  // 0x00376ef8: beq $v1, $zero, -> 0x00376f2c
  // 0x00376efc: nop
  // 0x00376f00: sll $v0, $s1, 1
  // 0x00376f04: addu $v0, $v0, $s1
  // 0x00376f08: sll $v0, $v0, 2
  // 0x00376f0c: addu $v0, $v0, $s1
}
