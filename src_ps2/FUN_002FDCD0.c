// Tenchu Wrath of Heaven PS2 - FUN_002FDCD0 size 64
int FUN_002FDCD0(){
  // 0x002fdcd0: addiu $sp, $sp, -64
  // 0x002fdcd4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002fdcd8: VU/COP2 0x7fb20020
  // 0x002fdcdc: VU/COP2 0x7fb10010
  // 0x002fdce0: VU/COP2 0x7fb00000
  // 0x002fdce4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002fdce8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002fdcec: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x002fdcf0: lw $a0, 64($a0)
  // 0x002fdcf4: jal 0x0010cfa0
  // 0x002fdcf8: nop
  // 0x002fdcfc: lw $v1, 88($s1)
  // 0x002fdd00: lw $v0, 84($s1)
  // 0x002fdd04: slt $at, $v1, $v0 // 1 kalau rs < rt
  // 0x002fdd08: beq $at, $zero, -> 0x002fdde4
  // 0x002fdd0c: nop
}
