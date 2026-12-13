// Tenchu Wrath of Heaven PS2 - FUN_00109EA8 size 64
int FUN_00109EA8(){
  // 0x00109ea8: ld $v0, 0($a0) // PS2 64-bit Load Doubleword
  // 0x00109eac: addiu $v1, $zero, 64
  // 0x00109eb0: subu $v1, $v1, $a1
  // 0x00109eb4: dsrlv $v0, $v0, $v1 // PS2 64-bit var
