// Tenchu Wrath of Heaven PS2 - FUN_00246300 size 64
int FUN_00246300(){
  // 0x00246300: addiu $sp, $sp, -32
  // 0x00246304: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00246308: VU/COP2 0x7fb00000
  // 0x0024630c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00246310: addiu $v0, $zero, 8
  // 0x00246314: sh $v0, -32076($gp)
  // 0x00246318: sh $v0, -32072($gp)
  // 0x0024631c: lw $a2, -28512($gp)
  // 0x00246320: lw $v0, -28520($gp)
  // 0x00246324: subu $a3, $v0, $a2
  // 0x00246328: addiu $v1, $zero, 261
  // 0x0024632c: lw $v0, -28516($gp)
  // 0x00246330: subu $t0, $v1, $v0
  // 0x00246334: lui $a0, 0x0164
  // 0x00246338: addiu $a0, $a0, -23424
  // 0x0024633c: lui $a1, 0x0047
}
