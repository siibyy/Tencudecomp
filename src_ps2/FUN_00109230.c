// Tenchu Wrath of Heaven PS2 - FUN_00109230 size 64
int FUN_00109230(){
  // 0x00109230: addiu $sp, $sp, -48
  // 0x00109234: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00109238: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010923c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00109240: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00109244: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00109248: lw $a3, 2136($s0)
  // 0x0010924c: addiu $t0, $a3, 32
  // 0x00109250: addiu $a2, $a3, 16
  // 0x00109254: jal 0x001090a0
  // 0x00109258: addiu $a3, $a3, 24
  // 0x0010925c: lw $a3, 2136($s0)
  // 0x00109260: lui $a2, 0x0038
  // 0x00109264: addiu $a2, $a2, -23656
  // 0x00109268: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010926c: ld $v0, 32($a3) // PS2 64-bit Load Doubleword
}
