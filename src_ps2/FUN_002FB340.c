// Tenchu Wrath of Heaven PS2 - FUN_002FB340 size 64
int FUN_002FB340(){
  // 0x002fb340: addiu $sp, $sp, -32
  // 0x002fb344: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fb348: VU/COP2 0x7fb00000
  // 0x002fb34c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fb350: addiu $v0, $zero, 3
  // 0x002fb354: sw $v0, 0($a0)
  // 0x002fb358: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002fb35c: jal 0x002fbb20
  // 0x002fb360: nop
  // 0x002fb364: addiu $a0, $zero, 1
  // 0x002fb368: ori $a1, $zero, 0x80e0
  // 0x002fb36c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002fb370: addiu $a3, $zero, 2
  // 0x002fb374: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002fb378: daddu $t1, $zero, $zero // 64-bit PS2
  // 0x002fb37c: jal 0x001178a0
}
