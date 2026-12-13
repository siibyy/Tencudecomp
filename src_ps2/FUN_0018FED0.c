// Tenchu Wrath of Heaven PS2 - FUN_0018FED0 size 64
int FUN_0018FED0(){
  // 0x0018fed0: addiu $sp, $sp, -80
  // 0x0018fed4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0018fed8: VU/COP2 0x7fb30030
  // 0x0018fedc: VU/COP2 0x7fb20020
  // 0x0018fee0: VU/COP2 0x7fb10010
  // 0x0018fee4: VU/COP2 0x7fb00000
  // 0x0018fee8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0018feec: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018fef0: addiu $s0, $zero, 1
  // 0x0018fef4: unknown op=0x21 raw=0x84a30006
  // 0x0018fef8: beq $v1, $zero, -> 0x00190038
  // 0x0018fefc: nop
  // 0x0018ff00: addiu $a0, $s2, 32
  // 0x0018ff04: jal 0x0024b550
  // 0x0018ff08: nop
  // 0x0018ff0c: beq $v0, $zero, -> 0x00190038
}
