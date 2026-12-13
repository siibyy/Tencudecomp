// Tenchu Wrath of Heaven PS2 - FUN_0018BA00 size 64
int FUN_0018BA00(){
  // 0x0018ba00: addiu $sp, $sp, -64
  // 0x0018ba04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018ba08: VU/COP2 0x7fb20020
  // 0x0018ba0c: VU/COP2 0x7fb10010
  // 0x0018ba10: VU/COP2 0x7fb00000
  // 0x0018ba14: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018ba18: addiu $s1, $zero, 1
  // 0x0018ba1c: unknown op=0x21 raw=0x848305e0
  // 0x0018ba20: beq $v1, $zero, -> 0x0018bb40
  // 0x0018ba24: nop
  // 0x0018ba28: lw $a0, -28464($gp)
  // 0x0018ba2c: jal 0x002b5e30
  // 0x0018ba30: nop
  // 0x0018ba34: sw $v0, -28464($gp)
  // 0x0018ba38: lw $a0, -28464($gp)
  // 0x0018ba3c: daddu $a1, $s1, $zero // 64-bit PS2
}
