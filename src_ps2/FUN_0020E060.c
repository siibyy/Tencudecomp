// Tenchu Wrath of Heaven PS2 - FUN_0020E060 size 64
int FUN_0020E060(){
  // 0x0020e060: addiu $sp, $sp, -64
  // 0x0020e064: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020e068: VU/COP2 0x7fb10010
  // 0x0020e06c: VU/COP2 0x7fb00000
  // 0x0020e070: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0020e074: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0020e078: lw $v0, 1160($a0)
  // 0x0020e07c: beq $v0, $zero, -> 0x0020e0fc
  // 0x0020e080: nop
  // 0x0020e084: andi $a2, $s0, 0xffff
  // 0x0020e088: addiu $a0, $sp, 48
  // 0x0020e08c: addiu $a1, $s1, 160
  // 0x0020e090: jal 0x00269820
  // 0x0020e094: nop
  // 0x0020e098: lw $v0, 1160($s1)
  // 0x0020e09c: addiu $v0, $v0, 32
}
