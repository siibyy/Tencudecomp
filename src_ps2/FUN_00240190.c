// Tenchu Wrath of Heaven PS2 - FUN_00240190 size 64
int FUN_00240190(){
  // 0x00240190: addiu $sp, $sp, -16
  // 0x00240194: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00240198: unknown op=0x25 raw=0x94850014
  // 0x0024019c: unknown op=0x25 raw=0x94860016
  // 0x002401a0: unknown op=0x25 raw=0x94870018
  // 0x002401a4: jal 0x002401c0
  // 0x002401a8: nop
  // 0x002401ac: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002401b0: addiu $sp, $sp, 16
  // 0x002401b4: jr $ra
  // 0x002401b8: nop
  // 0x002401bc: nop
  // 0x002401c0: addiu $sp, $sp, -16
  // 0x002401c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002401c8: lw $t0, -28808($gp)
  // 0x002401cc: jal 0x00240200
}
