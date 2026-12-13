// Tenchu Wrath of Heaven PS2 - FUN_00312FF0 size 64
int FUN_00312FF0(){
  // 0x00312ff0: addiu $sp, $sp, -64
  // 0x00312ff4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00312ff8: VU/COP2 0x7fb10010
  // 0x00312ffc: VU/COP2 0x7fb00000
  // 0x00313000: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00313004: unknown op=0x21 raw=0x848322a6
  // 0x00313008: unknown op=0x0b raw=0x2c610006
  // 0x0031300c: beq $at, $zero, -> 0x0031334c
  // 0x00313010: nop
  // 0x00313014: lui $a0, 0x0047
  // 0x00313018: addiu $a0, $a0, 27680
  // 0x0031301c: sll $v1, $v1, 2
  // 0x00313020: addu $v1, $v1, $a0
  // 0x00313024: lw $v1, 0($v1)
  // 0x00313028: jr $v1
  // 0x0031302c: nop
}
