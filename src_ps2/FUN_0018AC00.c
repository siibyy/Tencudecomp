// Tenchu Wrath of Heaven PS2 - FUN_0018AC00 size 64
int FUN_0018AC00(){
  // 0x0018ac00: addiu $sp, $sp, -64
  // 0x0018ac04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018ac08: VU/COP2 0x7fb20020
  // 0x0018ac0c: VU/COP2 0x7fb10010
  // 0x0018ac10: VU/COP2 0x7fb00000
  // 0x0018ac14: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018ac18: addiu $s1, $zero, 1
  // 0x0018ac1c: unknown op=0x21 raw=0x84830404
  // 0x0018ac20: unknown op=0x0a raw=0x28610047
  // 0x0018ac24: beq $at, $zero, -> 0x0018ad40
  // 0x0018ac28: nop
  // 0x0018ac2c: lw $a0, -28464($gp)
  // 0x0018ac30: jal 0x002b5e30
  // 0x0018ac34: nop
  // 0x0018ac38: sw $v0, -28464($gp)
  // 0x0018ac3c: lw $a0, -28464($gp)
}
