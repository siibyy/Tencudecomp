// Tenchu Wrath of Heaven PS2 - FUN_001974D0 size 64
int FUN_001974D0(){
  // 0x001974d0: addiu $sp, $sp, -32
  // 0x001974d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001974d8: VU/COP2 0x7fb00000
  // 0x001974dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001974e0: lw $a0, 32($a0)
  // 0x001974e4: lh $v1, 50($a0)
  // 0x001974e8: beq $v1, $zero, -> 0x001975a0
  // 0x001974ec: nop
  // 0x001974f0: lh $v0, 56($a0)
  // 0x001974f4: slti $at, $v0, 16
  // 0x001974f8: bne $at, $zero, -> 0x00197518
  // 0x001974fc: nop
  // 0x00197500: addiu $a0, $zero, 500
  // 0x00197504: lui $a1, 0xff00
  // 0x00197508: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0019750c: daddu $a3, $zero, $zero // 64-bit PS2
}
