// Tenchu Wrath of Heaven PS2 - FUN_002A5800 size 64
int FUN_002A5800(){
  // 0x002a5800: addiu $sp, $sp, -64
  // 0x002a5804: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002a5808: VU/COP2 0x7fb20020
  // 0x002a580c: VU/COP2 0x7fb10010
  // 0x002a5810: VU/COP2 0x7fb00000
  // 0x002a5814: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a5818: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002a581c: lw $v0, 820($a0)
  // 0x002a5820: andi $v0, $v0, 0x0020
  // 0x002a5824: beq $v0, $zero, -> 0x002a58d8
  // 0x002a5828: nop
  // 0x002a582c: addiu $a1, $zero, 76
  // 0x002a5830: jal 0x0023c250
  // 0x002a5834: nop
  // 0x002a5838: beq $v0, $zero, -> 0x002a58d8
  // 0x002a583c: nop
}
