// Tenchu Wrath of Heaven PS2 - FUN_00192B90 size 64
int FUN_00192B90(){
  // 0x00192b90: addiu $sp, $sp, -224
  // 0x00192b94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00192b98: VU/COP2 0x7fb20020
  // 0x00192b9c: VU/COP2 0x7fb10010
  // 0x00192ba0: VU/COP2 0x7fb00000
  // 0x00192ba4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00192ba8: lh $a0, 34($a0)
  // 0x00192bac: slti $at, $a0, 60
  // 0x00192bb0: beq $at, $zero, -> 0x00192bcc
  // 0x00192bb4: nop
  // 0x00192bb8: sll $v1, $a0, 1
