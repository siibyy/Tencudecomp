// Tenchu Wrath of Heaven PS2 - FUN_001DCDF0 size 64
int FUN_001DCDF0(){
  // 0x001dcdf0: addiu $sp, $sp, -64
  // 0x001dcdf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dcdf8: VU/COP2 0x7fb20020
  // 0x001dcdfc: VU/COP2 0x7fb10010
  // 0x001dce00: VU/COP2 0x7fb00000
  // 0x001dce04: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001dce08: addiu $s0, $s2, 64
  // 0x001dce0c: unknown op=0x21 raw=0x84840082
  // 0x001dce10: addiu $v1, $zero, 1
  // 0x001dce14: beq $a0, $v1, -> 0x001dcef0
  // 0x001dce18: nop
  // 0x001dce1c: beq $a0, $zero, -> 0x001dce2c
  // 0x001dce20: nop
  // 0x001dce24: beq $zero, $zero, -> 0x001dcf94
  // 0x001dce28: nop
  // 0x001dce2c: daddu $s1, $zero, $zero // 64-bit PS2
}
