// Tenchu Wrath of Heaven PS2 - FUN_00176270 size 64
int FUN_00176270(){
  // 0x00176270: addiu $sp, $sp, -16
  // 0x00176274: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00176278: lw $v0, -29176($gp)
  // 0x0017627c: blez $v0, -> 0x00176290 // if <=0
  // 0x00176280: nop
  // 0x00176284: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00176288: jal 0x001762d0
  // 0x0017628c: nop
  // 0x00176290: addiu $a0, $zero, 1
  // 0x00176294: jal 0x001762d0
  // 0x00176298: nop
  // 0x0017629c: addiu $a0, $zero, 3
  // 0x001762a0: jal 0x001762d0
  // 0x001762a4: nop
  // 0x001762a8: addiu $a0, $zero, 2
  // 0x001762ac: jal 0x001762d0
}
