// Tenchu Wrath of Heaven PS2 - FUN_00101DC8 size 64
int FUN_00101DC8(){
  // 0x00101dc8: addiu $sp, $sp, -64
  // 0x00101dcc: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00101dd0: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00101dd4: lui $s1, 0x0100
  // 0x00101dd8: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00101ddc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00101de0: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00101de4: lw $v0, 0($s0)
  // 0x00101de8: andi $v0, $v0, 0x0100
  // 0x00101dec: beq $v0, $zero, -> 0x00101e20
  // 0x00101df0: lui $s2, 0x0047
  // 0x00101df4: addiu $s1, $s1, -1
  // 0x00101df8: bgez $s1, -> 0x00101e10
  // 0x00101dfc: nop
  // 0x00101e00: jal 0x0010f000
  // 0x00101e04: addiu $a0, $s2, -14360
}
