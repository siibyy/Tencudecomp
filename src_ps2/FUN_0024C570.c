// Tenchu Wrath of Heaven PS2 - FUN_0024C570 size 64
int FUN_0024C570(){
  // 0x0024c570: addiu $sp, $sp, -32
  // 0x0024c574: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0024c578: VU/COP2 0x7fb00000
  // 0x0024c57c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0024c580: lui $at, 0x0050
  // 0x0024c584: lw $v1, 3692($at)
  // 0x0024c588: andi $v0, $v1, 0x2000
  // 0x0024c58c: bne $v0, $zero, -> 0x0024c5a8
  // 0x0024c590: nop
  // 0x0024c594: ori $v0, $v1, 0x2000
  // 0x0024c598: lui $at, 0x0050
  // 0x0024c59c: sw $v0, 3692($at)
  // 0x0024c5a0: sw $zero, -28376($gp)
  // 0x0024c5a4: sw $zero, -28380($gp)
  // 0x0024c5a8: lw $v1, -28376($gp)
  // 0x0024c5ac: addiu $v0, $zero, 2
}
