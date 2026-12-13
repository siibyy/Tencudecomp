// Tenchu Wrath of Heaven PS2 - FUN_002F0EA0 size 64
int FUN_002F0EA0(){
  // 0x002f0ea0: addiu $sp, $sp, -80
  // 0x002f0ea4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002f0ea8: VU/COP2 0x7fb20020
  // 0x002f0eac: VU/COP2 0x7fb10010
  // 0x002f0eb0: VU/COP2 0x7fb00000
  // 0x002f0eb4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002f0eb8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f0ebc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002f0ec0: beq $zero, $zero, -> 0x002f11bc
  // 0x002f0ec4: nop
  // 0x002f0ec8: sll $v0, $s0, 1
  // 0x002f0ecc: addu $v0, $v0, $s1
  // 0x002f0ed0: unknown op=0x21 raw=0x8443030c
  // 0x002f0ed4: addiu $v0, $zero, 1
  // 0x002f0ed8: beq $v1, $v0, -> 0x002f108c
  // 0x002f0edc: nop
}
