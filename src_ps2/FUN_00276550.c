// Tenchu Wrath of Heaven PS2 - FUN_00276550 size 64
int FUN_00276550(){
  // 0x00276550: addiu $sp, $sp, -16
  // 0x00276554: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00276558: lw $v0, 808($a0)
  // 0x0027655c: unknown op=0x24 raw=0x90430000
  // 0x00276560: addiu $v0, $zero, 90
  // 0x00276564: beq $v1, $v0, -> 0x00276580
  // 0x00276568: nop
  // 0x0027656c: addiu $v0, $zero, 86
  // 0x00276570: beq $v1, $v0, -> 0x00276580
  // 0x00276574: nop
  // 0x00276578: beq $zero, $zero, -> 0x0027659c
  // 0x0027657c: nop
  // 0x00276580: addiu $a0, $a0, 160
  // 0x00276584: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00276588: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0027658c: jal 0x002e9400
}
