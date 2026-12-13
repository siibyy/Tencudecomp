// Tenchu Wrath of Heaven PS2 - FUN_00179310 size 64
int FUN_00179310(){
  // 0x00179310: addiu $sp, $sp, -96
  // 0x00179314: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00179318: VU/COP2 0x7fb30040
  // 0x0017931c: VU/COP2 0x7fb20030
  // 0x00179320: VU/COP2 0x7fb10020
  // 0x00179324: VU/COP2 0x7fb00010
  // 0x00179328: swc1 $f20, 0($sp) // FPU float
  // 0x0017932c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00179330: lw $v1, -29084($gp)
  // 0x00179334: andi $v1, $v1, 0x0001
  // 0x00179338: bne $v1, $zero, -> 0x00179b8c
  // 0x0017933c: nop
  // 0x00179340: lw $a0, -32068($gp)
  // 0x00179344: addiu $v1, $zero, -1
  // 0x00179348: beq $a0, $v1, -> 0x00179b8c
  // 0x0017934c: nop
}
