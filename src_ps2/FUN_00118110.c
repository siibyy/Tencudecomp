// Tenchu Wrath of Heaven PS2 - FUN_00118110 size 64
int FUN_00118110(){
  // 0x00118110: addiu $sp, $sp, -64
  // 0x00118114: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00118118: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011811c: addiu $s2, $zero, 1
  // 0x00118120: lui $s1, 0x0038
  // 0x00118124: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00118128: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011812c: jal 0x00115ba0
  // 0x00118130: sw $s2, -17116($s1)
  // 0x00118134: lui $a1, 0x0012
  // 0x00118138: lui $a0, 0x8000
  // 0x0011813c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00118140: addiu $a1, $a1, -32560
  // 0x00118144: ori $a0, $a0, 0x0012
  // 0x00118148: jal 0x0010f3c0
  // 0x0011814c: daddu $a2, $zero, $zero // 64-bit PS2
}
