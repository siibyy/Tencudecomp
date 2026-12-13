// Tenchu Wrath of Heaven PS2 - FUN_002AB190 size 64
int FUN_002AB190(){
  // 0x002ab190: addiu $sp, $sp, -64
  // 0x002ab194: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002ab198: VU/COP2 0x7fb20020
  // 0x002ab19c: VU/COP2 0x7fb10010
  // 0x002ab1a0: VU/COP2 0x7fb00000
  // 0x002ab1a4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002ab1a8: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x002ab1ac: unknown op=0x24 raw=0x9083038b
  // 0x002ab1b0: addiu $v0, $zero, 1
  // 0x002ab1b4: unknown op=0x00 raw=0x00621804
  // 0x002ab1b8: lw $v0, -28460($gp)
  // 0x002ab1bc: unknown op=0x00 raw=0x00431024
  // 0x002ab1c0: beq $v0, $zero, -> 0x002ab1d8
  // 0x002ab1c4: nop
  // 0x002ab1c8: sw $zero, 1192($s2)
  // 0x002ab1cc: daddu $v0, $zero, $zero // 64-bit PS2
}
