// Tenchu Wrath of Heaven PS2 - FUN_001A9460 size 64
int FUN_001A9460(){
  // 0x001a9460: addiu $sp, $sp, -80
  // 0x001a9464: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001a9468: VU/COP2 0x7fb30030
  // 0x001a946c: VU/COP2 0x7fb20020
  // 0x001a9470: VU/COP2 0x7fb10010
  // 0x001a9474: VU/COP2 0x7fb00000
  // 0x001a9478: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a947c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a9480: addiu $s0, $zero, 1
  // 0x001a9484: lw $a0, -28464($gp)
  // 0x001a9488: jal 0x002b5e30
  // 0x001a948c: nop
  // 0x001a9490: sw $v0, -28464($gp)
  // 0x001a9494: lw $a0, -28464($gp)
  // 0x001a9498: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001a949c: daddu $a2, $zero, $zero // 64-bit PS2
}
