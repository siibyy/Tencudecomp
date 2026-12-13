// Tenchu Wrath of Heaven PS2 - FUN_0024E460 size 64
int FUN_0024E460(){
  // 0x0024e460: addiu $sp, $sp, -16
  // 0x0024e464: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024e468: lw $v1, -28328($gp)
  // 0x0024e46c: addiu $v0, $zero, 200
  // 0x0024e470: beq $v1, $v0, -> 0x0024e478
  // 0x0024e474: nop
  // 0x0024e478: jal 0x0024bdf0
  // 0x0024e47c: nop
  // 0x0024e480: bne $v0, $zero, -> 0x0024e494
  // 0x0024e484: nop
  // 0x0024e488: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0024e48c: beq $zero, $zero, -> 0x0024e4ac
  // 0x0024e490: nop
  // 0x0024e494: lui $a0, 0x0041
  // 0x0024e498: addiu $a0, $a0, -12896
  // 0x0024e49c: addiu $a1, $zero, 3
}
