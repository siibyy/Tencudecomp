// Tenchu Wrath of Heaven PS2 - FUN_00374EC0 size 64
int FUN_00374EC0(){
  // 0x00374ec0: addiu $sp, $sp, -48
  // 0x00374ec4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00374ec8: VU/COP2 0x7fb10010
  // 0x00374ecc: VU/COP2 0x7fb00000
  // 0x00374ed0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00374ed4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00374ed8: beq $zero, $zero, -> 0x00374fcc
  // 0x00374edc: nop
  // 0x00374ee0: unknown op=0x21 raw=0x8603002e
  // 0x00374ee4: andi $v1, $v1, 0x0001
  // 0x00374ee8: beq $v1, $zero, -> 0x00374f1c
  // 0x00374eec: nop
  // 0x00374ef0: sll $v0, $s1, 1
  // 0x00374ef4: addu $v0, $v0, $s1
  // 0x00374ef8: sll $v0, $v0, 2
  // 0x00374efc: addu $v0, $v0, $s1
}
