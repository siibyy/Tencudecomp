// Tenchu Wrath of Heaven PS2 - FUN_002370F0 size 64
int FUN_002370F0(){
  // 0x002370f0: addiu $sp, $sp, -16
  // 0x002370f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002370f8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002370fc: lh $a3, 132($a0)
  // 0x00237100: slti $v1, $a3, 3000
  // 0x00237104: bne $v1, $zero, -> 0x00237128
  // 0x00237108: nop
  // 0x0023710c: slti $at, $a3, 5100
  // 0x00237110: beq $at, $zero, -> 0x00237128
  // 0x00237114: nop
  // 0x00237118: lwc2 $vf0, 72($a0) // VU PS2
  // 0x0023711c: swc1 $f0, 84($a0) // FPU float
  // 0x00237120: beq $zero, $zero, -> 0x00237134
  // 0x00237124: nop
  // 0x00237128: sw $a1, 1164($a0)
  // 0x0023712c: jal 0x002369e0
}
