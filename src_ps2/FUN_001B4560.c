// Tenchu Wrath of Heaven PS2 - FUN_001B4560 size 64
int FUN_001B4560(){
  // 0x001b4560: addiu $sp, $sp, -32
  // 0x001b4564: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b4568: VU/COP2 0x7fb00000
  // 0x001b456c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b4570: lui $a0, 0x001b
  // 0x001b4574: addiu $a0, $a0, 17872
  // 0x001b4578: addiu $a1, $zero, 23000
  // 0x001b457c: addiu $a2, $zero, 112
  // 0x001b4580: lui $a3, 0x0047
  // 0x001b4584: addiu $a3, $a3, -2584
  // 0x001b4588: jal 0x002e37c0
  // 0x001b458c: nop
  // 0x001b4590: beq $v0, $zero, -> 0x001b45b8
  // 0x001b4594: nop
  // 0x001b4598: lui $v1, 0x001b
  // 0x001b459c: addiu $v1, $v1, 18736
}
