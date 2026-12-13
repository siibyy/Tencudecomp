// Tenchu Wrath of Heaven PS2 - FUN_002E0ED0 size 64
int FUN_002E0ED0(){
  // 0x002e0ed0: addiu $sp, $sp, -80
  // 0x002e0ed4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002e0ed8: VU/COP2 0x7fb30030
  // 0x002e0edc: VU/COP2 0x7fb20020
  // 0x002e0ee0: VU/COP2 0x7fb10010
  // 0x002e0ee4: VU/COP2 0x7fb00000
  // 0x002e0ee8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002e0eec: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002e0ef0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002e0ef4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002e0ef8: beq $zero, $zero, -> 0x002e1028
  // 0x002e0efc: nop
  // 0x002e0f00: sll $v0, $s0, 4
  // 0x002e0f04: addu $a0, $s3, $v0
  // 0x002e0f08: unknown op=0x21 raw=0x84830000
  // 0x002e0f0c: sll $v1, $v1, 4
}
