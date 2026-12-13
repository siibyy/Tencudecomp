// Tenchu Wrath of Heaven PS2 - FUN_0031C660 size 64
int FUN_0031C660(){
  // 0x0031c660: addiu $sp, $sp, -32
  // 0x0031c664: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0031c668: VU/COP2 0x7fb00000
  // 0x0031c66c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0031c670: lui $a0, 0x0032
  // 0x0031c674: addiu $a0, $a0, -14656
  // 0x0031c678: addiu $a1, $zero, 25000
  // 0x0031c67c: addiu $a2, $zero, 2128
  // 0x0031c680: lui $a3, 0x0047
  // 0x0031c684: addiu $a3, $a3, 28184
  // 0x0031c688: jal 0x002e37c0
  // 0x0031c68c: nop
  // 0x0031c690: unknown op=0x24 raw=0x92030000
  // 0x0031c694: unknown op=0x28 raw=0xa0430047
  // 0x0031c698: sw $zero, 0($s0)
  // 0x0031c69c: sw $s0, 32($v0)
}
