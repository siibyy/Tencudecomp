// Tenchu Wrath of Heaven PS2 - FUN_00198AD0 size 64
int FUN_00198AD0(){
  // 0x00198ad0: addiu $sp, $sp, -64
  // 0x00198ad4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00198ad8: VU/COP2 0x7fb20020
  // 0x00198adc: VU/COP2 0x7fb10010
  // 0x00198ae0: VU/COP2 0x7fb00000
  // 0x00198ae4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00198ae8: addiu $s1, $zero, 1
  // 0x00198aec: addiu $a0, $zero, 3
  // 0x00198af0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00198af4: jal 0x00240520
  // 0x00198af8: nop
  // 0x00198afc: lw $a0, -28464($gp)
  // 0x00198b00: jal 0x002b5e30
  // 0x00198b04: nop
  // 0x00198b08: sw $v0, -28464($gp)
  // 0x00198b0c: lw $a0, -28464($gp)
}
