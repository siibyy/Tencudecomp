// Tenchu Wrath of Heaven PS2 - FUN_001B4010 size 64
int FUN_001B4010(){
  // 0x001b4010: addiu $sp, $sp, -80
  // 0x001b4014: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b4018: VU/COP2 0x7fb30030
  // 0x001b401c: VU/COP2 0x7fb20020
  // 0x001b4020: VU/COP2 0x7fb10010
  // 0x001b4024: VU/COP2 0x7fb00000
  // 0x001b4028: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b402c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b4030: addiu $s0, $zero, 1
  // 0x001b4034: lw $a0, -28464($gp)
  // 0x001b4038: jal 0x002b5e30
  // 0x001b403c: nop
  // 0x001b4040: sw $v0, -28464($gp)
  // 0x001b4044: lw $a0, -28464($gp)
  // 0x001b4048: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001b404c: daddu $a2, $zero, $zero // 64-bit PS2
}
