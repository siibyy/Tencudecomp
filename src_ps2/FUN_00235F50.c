// Tenchu Wrath of Heaven PS2 - FUN_00235F50 size 64
int FUN_00235F50(){
  // 0x00235f50: addiu $sp, $sp, -96
  // 0x00235f54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00235f58: VU/COP2 0x7fb30030
  // 0x00235f5c: VU/COP2 0x7fb20020
  // 0x00235f60: VU/COP2 0x7fb10010
  // 0x00235f64: VU/COP2 0x7fb00000
  // 0x00235f68: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00235f6c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00235f70: addiu $s0, $s3, 1744
  // 0x00235f74: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00235f78: lw $a1, 1744($a0)
  // 0x00235f7c: beq $a1, $zero, -> 0x00235f94
  // 0x00235f80: nop
  // 0x00235f84: addiu $a2, $sp, 88
  // 0x00235f88: jal 0x00235e70
  // 0x00235f8c: nop
}
