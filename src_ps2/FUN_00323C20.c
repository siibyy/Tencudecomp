// Tenchu Wrath of Heaven PS2 - FUN_00323C20 size 64
int FUN_00323C20(){
  // 0x00323c20: addiu $sp, $sp, -256
  // 0x00323c24: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00323c28: VU/COP2 0x7fb30030
  // 0x00323c2c: VU/COP2 0x7fb20020
  // 0x00323c30: VU/COP2 0x7fb10010
  // 0x00323c34: VU/COP2 0x7fb00000
  // 0x00323c38: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00323c3c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00323c40: addiu $s0, $zero, 8
  // 0x00323c44: lw $v1, 32($a0)
  // 0x00323c48: addu $v1, $a2, $v1
  // 0x00323c4c: unknown op=0x24 raw=0x9065017c
  // 0x00323c50: addiu $v1, $zero, 2
  // 0x00323c54: bne $a1, $v1, -> 0x00323c60
  // 0x00323c58: nop
  // 0x00323c5c: addiu $s0, $zero, 4
}
