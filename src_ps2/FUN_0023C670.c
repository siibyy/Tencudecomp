// Tenchu Wrath of Heaven PS2 - FUN_0023C670 size 64
int FUN_0023C670(){
  // 0x0023c670: addiu $sp, $sp, -32
  // 0x0023c674: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023c678: VU/COP2 0x7fb00000
  // 0x0023c67c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023c680: addiu $a0, $s0, 160
  // 0x0023c684: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0023c688: jal 0x002e94a0
  // 0x0023c68c: nop
  // 0x0023c690: lw $v1, 788($s0)
  // 0x0023c694: addiu $v0, $zero, -4097
  // 0x0023c698: unknown op=0x00 raw=0x00621024
  // 0x0023c69c: sw $v0, 788($s0)
  // 0x0023c6a0: lw $v1, 148($s0)
  // 0x0023c6a4: lui $v0, 0xffef
  // 0x0023c6a8: ori $v0, $v0, 0xffff
  // 0x0023c6ac: unknown op=0x00 raw=0x00621024
}
