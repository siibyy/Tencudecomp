// Tenchu Wrath of Heaven PS2 - FUN_00261340 size 64
int FUN_00261340(){
  // 0x00261340: addiu $sp, $sp, -32
  // 0x00261344: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00261348: VU/COP2 0x7fb00000
  // 0x0026134c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00261350: lw $a0, 212($a0)
  // 0x00261354: andi $v1, $a0, 0x0800
  // 0x00261358: beq $v1, $zero, -> 0x002613a4
  // 0x0026135c: nop
  // 0x00261360: addiu $v0, $zero, -2049
  // 0x00261364: unknown op=0x00 raw=0x00821024
  // 0x00261368: sw $v0, 212($s0)
  // 0x0026136c: lw $v0, 36($s0)
  // 0x00261370: lw $a0, 12($v0)
  // 0x00261374: lw $a1, 16($v0)
  // 0x00261378: unknown op=0x25 raw=0x9606016a
  // 0x0026137c: lw $a3, 40($s0)
}
