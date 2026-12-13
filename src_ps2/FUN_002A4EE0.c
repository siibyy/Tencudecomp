// Tenchu Wrath of Heaven PS2 - FUN_002A4EE0 size 64
int FUN_002A4EE0(){
  // 0x002a4ee0: beq $a0, $zero, -> 0x002a4ef8
  // 0x002a4ee4: nop
  // 0x002a4ee8: andi $a1, $a1, 0xffff
  // 0x002a4eec: unknown op=0x25 raw=0x948302f0
  // 0x002a4ef0: or $v1, $v1, $a1
  // 0x002a4ef4: unknown op=0x29 raw=0xa48302f0
  // 0x002a4ef8: jr $ra
  // 0x002a4efc: nop
  // 0x002a4f00: addiu $sp, $sp, -80
  // 0x002a4f04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002a4f08: VU/COP2 0x7fb30030
  // 0x002a4f0c: VU/COP2 0x7fb20020
  // 0x002a4f10: VU/COP2 0x7fb10010
  // 0x002a4f14: VU/COP2 0x7fb00000
  // 0x002a4f18: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a4f1c: daddu $s0, $a1, $zero // 64-bit PS2
}
