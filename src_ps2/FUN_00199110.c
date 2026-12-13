// Tenchu Wrath of Heaven PS2 - FUN_00199110 size 64
int FUN_00199110(){
  // 0x00199110: addiu $sp, $sp, -64
  // 0x00199114: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00199118: VU/COP2 0x7fb20020
  // 0x0019911c: VU/COP2 0x7fb10010
  // 0x00199120: VU/COP2 0x7fb00000
  // 0x00199124: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00199128: addiu $s1, $zero, 1
  // 0x0019912c: lw $a0, -28464($gp)
  // 0x00199130: jal 0x002b5e30
  // 0x00199134: nop
  // 0x00199138: sw $v0, -28464($gp)
  // 0x0019913c: lw $a0, -28464($gp)
  // 0x00199140: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x00199144: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00199148: jal 0x002b7550
  // 0x0019914c: nop
}
