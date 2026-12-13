// Tenchu Wrath of Heaven PS2 - FUN_00246150 size 64
int FUN_00246150(){
  // 0x00246150: addiu $sp, $sp, -64
  // 0x00246154: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00246158: jal 0x002c0300
  // 0x0024615c: nop
  // 0x00246160: lw $v0, -28640($gp)
  // 0x00246164: andi $v0, $v0, 0x0308
  // 0x00246168: beq $v0, $zero, -> 0x00246178
  // 0x0024616c: nop
  // 0x00246170: jal 0x002bff80
  // 0x00246174: nop
  // 0x00246178: lw $v0, -28640($gp)
  // 0x0024617c: andi $v0, $v0, 0x0001
  // 0x00246180: beq $v0, $zero, -> 0x00246190
  // 0x00246184: nop
  // 0x00246188: jal 0x002c0120
  // 0x0024618c: nop
}
