// Tenchu Wrath of Heaven PS2 - FUN_00330680 size 64
int FUN_00330680(){
  // 0x00330680: addiu $sp, $sp, -64
  // 0x00330684: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00330688: VU/COP2 0x7fb20020
  // 0x0033068c: VU/COP2 0x7fb10010
  // 0x00330690: VU/COP2 0x7fb00000
  // 0x00330694: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00330698: addiu $s1, $zero, 1
  // 0x0033069c: lw $a0, -28464($gp)
  // 0x003306a0: jal 0x002b5e30
  // 0x003306a4: nop
  // 0x003306a8: sw $v0, -28464($gp)
  // 0x003306ac: lw $a0, -28464($gp)
  // 0x003306b0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x003306b4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x003306b8: jal 0x002b7550
  // 0x003306bc: nop
}
