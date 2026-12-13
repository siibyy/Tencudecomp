// Tenchu Wrath of Heaven PS2 - FUN_001E3610 size 64
int FUN_001E3610(){
  // 0x001e3610: addiu $sp, $sp, -80
  // 0x001e3614: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e3618: VU/COP2 0x7fb30030
  // 0x001e361c: VU/COP2 0x7fb20020
  // 0x001e3620: VU/COP2 0x7fb10010
  // 0x001e3624: VU/COP2 0x7fb00000
  // 0x001e3628: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e362c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e3630: addiu $s0, $zero, 1
  // 0x001e3634: lw $a0, -28464($gp)
  // 0x001e3638: jal 0x002b5e30
  // 0x001e363c: nop
  // 0x001e3640: sw $v0, -28464($gp)
  // 0x001e3644: lw $a0, -28464($gp)
  // 0x001e3648: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001e364c: daddu $a2, $zero, $zero // 64-bit PS2
}
