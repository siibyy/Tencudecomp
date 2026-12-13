// Tenchu Wrath of Heaven PS2 - FUN_0021E820 size 64
int FUN_0021E820(){
  // 0x0021e820: addiu $sp, $sp, -48
  // 0x0021e824: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021e828: VU/COP2 0x7fb10010
  // 0x0021e82c: VU/COP2 0x7fb00000
  // 0x0021e830: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021e834: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0021e838: unknown op=0x0b raw=0x2ca1000d
  // 0x0021e83c: beq $at, $zero, -> 0x0021e988
  // 0x0021e840: nop
  // 0x0021e844: lui $a0, 0x0047
  // 0x0021e848: addiu $a0, $a0, 560
  // 0x0021e84c: sll $v1, $a1, 2
  // 0x0021e850: addu $v1, $v1, $a0
  // 0x0021e854: lw $v1, 0($v1)
  // 0x0021e858: jr $v1
  // 0x0021e85c: nop
}
