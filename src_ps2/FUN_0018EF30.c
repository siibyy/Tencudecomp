// Tenchu Wrath of Heaven PS2 - FUN_0018EF30 size 64
int FUN_0018EF30(){
  // 0x0018ef30: addiu $sp, $sp, -96
  // 0x0018ef34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0018ef38: VU/COP2 0x7fb30030
  // 0x0018ef3c: VU/COP2 0x7fb20020
  // 0x0018ef40: VU/COP2 0x7fb10010
  // 0x0018ef44: VU/COP2 0x7fb00000
  // 0x0018ef48: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0018ef4c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0018ef50: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0018ef54: sll $v0, $a2, 4
  // 0x0018ef58: addu $v0, $a0, $v0
  // 0x0018ef5c: addiu $a0, $v0, 48
  // 0x0018ef60: jal 0x0024b550
  // 0x0018ef64: nop
  // 0x0018ef68: beq $v0, $zero, -> 0x0018f428
  // 0x0018ef6c: nop
}
