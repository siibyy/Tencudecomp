// Tenchu Wrath of Heaven PS2 - FUN_002FB2F0 size 64
int FUN_002FB2F0(){
  // 0x002fb2f0: addiu $sp, $sp, -32
  // 0x002fb2f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fb2f8: VU/COP2 0x7fb00000
  // 0x002fb2fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fb300: lw $a0, 68($a0)
  // 0x002fb304: jal 0x00113f40
  // 0x002fb308: nop
  // 0x002fb30c: lw $a0, 88($s0)
  // 0x002fb310: jal 0x00113f40
  // 0x002fb314: nop
  // 0x002fb318: lui $at, 0x0187
  // 0x002fb31c: lw $a0, 14464($at)
  // 0x002fb320: jal 0x002e5390
  // 0x002fb324: nop
  // 0x002fb328: addiu $v0, $zero, 1
  // 0x002fb32c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
