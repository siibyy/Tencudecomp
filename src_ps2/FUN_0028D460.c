// Tenchu Wrath of Heaven PS2 - FUN_0028D460 size 64
int FUN_0028D460(){
  // 0x0028d460: addiu $sp, $sp, -32
  // 0x0028d464: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028d468: VU/COP2 0x7fb00000
  // 0x0028d46c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028d470: beq $s0, $zero, -> 0x0028d4dc
  // 0x0028d474: nop
  // 0x0028d478: unknown op=0x21 raw=0x860500b6
  // 0x0028d47c: jal 0x0028d390
  // 0x0028d480: nop
  // 0x0028d484: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0028d488: lui $a1, 0x002a
  // 0x0028d48c: addiu $a1, $a1, -18720
  // 0x0028d490: jal 0x0028cac0
  // 0x0028d494: nop
  // 0x0028d498: jal 0x001515a0
  // 0x0028d49c: nop
}
