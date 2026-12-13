// Tenchu Wrath of Heaven PS2 - FUN_0012BDA0 size 64
int FUN_0012BDA0(){
  // 0x0012bda0: addiu $sp, $sp, -64
  // 0x0012bda4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012bda8: VU/COP2 0x7fb20020
  // 0x0012bdac: VU/COP2 0x7fb10010
  // 0x0012bdb0: VU/COP2 0x7fb00000
  // 0x0012bdb4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012bdb8: addiu $s1, $zero, 1
  // 0x0012bdbc: lw $v1, 36($a0)
  // 0x0012bdc0: lw $a0, 376($v1)
  // 0x0012bdc4: lw $v1, -28772($gp)
  // 0x0012bdc8: bne $a0, $v1, -> 0x0012bddc
  // 0x0012bdcc: nop
  // 0x0012bdd0: daddu $v1, $s1, $zero // 64-bit PS2
  // 0x0012bdd4: beq $zero, $zero, -> 0x0012bde0
  // 0x0012bdd8: nop
  // 0x0012bddc: daddu $v1, $zero, $zero // 64-bit PS2
}
