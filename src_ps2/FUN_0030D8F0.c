// Tenchu Wrath of Heaven PS2 - FUN_0030D8F0 size 64
int FUN_0030D8F0(){
  // 0x0030d8f0: addiu $sp, $sp, -32
  // 0x0030d8f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0030d8f8: VU/COP2 0x7fb00000
  // 0x0030d8fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030d900: lw $v0, -28456($gp)
  // 0x0030d904: andi $v0, $v0, 0x0002
  // 0x0030d908: beq $v0, $zero, -> 0x0030d920
  // 0x0030d90c: nop
  // 0x0030d910: jal 0x002e3880
  // 0x0030d914: nop
  // 0x0030d918: beq $zero, $zero, -> 0x0030d9d4
  // 0x0030d91c: nop
  // 0x0030d920: addiu $a0, $zero, 29
  // 0x0030d924: jal 0x0023f7d0
  // 0x0030d928: nop
  // 0x0030d92c: lw $a0, -27872($gp)
}
