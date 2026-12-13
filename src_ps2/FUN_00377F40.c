// Tenchu Wrath of Heaven PS2 - FUN_00377F40 size 64
int FUN_00377F40(){
  // 0x00377f40: addiu $sp, $sp, -96
  // 0x00377f44: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00377f48: VU/COP2 0x7fb40040
  // 0x00377f4c: VU/COP2 0x7fb30030
  // 0x00377f50: VU/COP2 0x7fb20020
  // 0x00377f54: VU/COP2 0x7fb10010
  // 0x00377f58: VU/COP2 0x7fb00000
  // 0x00377f5c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00377f60: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00377f64: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00377f68: addiu $s1, $zero, 1
  // 0x00377f6c: unknown op=0x21 raw=0x84a30008
  // 0x00377f70: beq $v1, $zero, -> 0x00378098
  // 0x00377f74: nop
  // 0x00377f78: lw $a0, -28464($gp)
  // 0x00377f7c: jal 0x002b5e30
}
