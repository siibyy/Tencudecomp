// Tenchu Wrath of Heaven PS2 - FUN_0016C4F0 size 64
int FUN_0016C4F0(){
  // 0x0016c4f0: addiu $sp, $sp, -32
  // 0x0016c4f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0016c4f8: VU/COP2 0x7fb00000
  // 0x0016c4fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0016c500: lw $v0, -28456($gp)
  // 0x0016c504: andi $v0, $v0, 0x0001
  // 0x0016c508: bne $v0, $zero, -> 0x0016c524
  // 0x0016c50c: nop
  // 0x0016c510: jal 0x00246c40
  // 0x0016c514: nop
  // 0x0016c518: addiu $v1, $zero, 12
  // 0x0016c51c: bne $v0, $v1, -> 0x0016c574
  // 0x0016c520: nop
  // 0x0016c524: lui $at, 0x0050
  // 0x0016c528: lw $a0, 4504($at)
  // 0x0016c52c: beq $a0, $zero, -> 0x0016c53c
}
