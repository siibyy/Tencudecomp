// Tenchu Wrath of Heaven PS2 - FUN_00114318 size 64
int FUN_00114318(){
  // 0x00114318: addiu $sp, $sp, -80
  // 0x0011431c: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00114320: lui $s2, 0x0038
  // 0x00114324: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00114328: lw $v0, -22944($s2)
  // 0x0011432c: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00114330: bgez $v0, -> 0x001143fc
  // 0x00114334: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00114338: lui $s1, 0x0050
  // 0x0011433c: addiu $s0, $s1, -12928
  // 0x00114340: lui $a1, 0x8000
  // 0x00114344: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00114348: ori $a1, $a1, 0x0006
  // 0x0011434c: jal 0x0010fe18
  // 0x00114350: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00114354: bgezl $v0, -> 0x00114364 // LAST ONE!
}
