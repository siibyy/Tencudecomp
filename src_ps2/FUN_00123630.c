// Tenchu Wrath of Heaven PS2 - FUN_00123630 size 64
int FUN_00123630(){
  // 0x00123630: or $t0, $a0, $a1
  // 0x00123634: andi $v0, $t0, 0x0007
  // 0x00123638: bnel $v0, $zero, -> 0x00123760
  // 0x0012363c: lb $v0, 0($a0)
  // 0x00123640: andi $t1, $t0, 0x000f
  // 0x00123644: lui $a3, 0x0101
  // 0x00123648: ori $a3, $a3, 0x0101
