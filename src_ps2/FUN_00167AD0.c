// Tenchu Wrath of Heaven PS2 - FUN_00167AD0 size 64
int FUN_00167AD0(){
  // 0x00167ad0: addiu $sp, $sp, -48
  // 0x00167ad4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00167ad8: VU/COP2 0x7fb10010
  // 0x00167adc: VU/COP2 0x7fb00000
  // 0x00167ae0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00167ae4: lw $s0, 1212($a0)
  // 0x00167ae8: unknown op=0x21 raw=0x848302f2
  // 0x00167aec: unknown op=0x0b raw=0x2c610007
  // 0x00167af0: beq $at, $zero, -> 0x00167e78
  // 0x00167af4: nop
  // 0x00167af8: lui $a1, 0x0047
  // 0x00167afc: addiu $a1, $a1, -4736
  // 0x00167b00: sll $v1, $v1, 2
  // 0x00167b04: addu $v1, $v1, $a1
  // 0x00167b08: lw $v1, 0($v1)
  // 0x00167b0c: jr $v1
}
