// Tenchu Wrath of Heaven PS2 - FUN_00352EB0 size 64
int FUN_00352EB0(){
  // 0x00352eb0: addiu $sp, $sp, -32
  // 0x00352eb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00352eb8: VU/COP2 0x7fb00000
  // 0x00352ebc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00352ec0: lw $v0, -28456($gp)
  // 0x00352ec4: andi $v0, $v0, 0x0001
  // 0x00352ec8: beq $v0, $zero, -> 0x00352efc
  // 0x00352ecc: nop
  // 0x00352ed0: lw $a0, 32($s0)
  // 0x00352ed4: jal 0x002e5390
  // 0x00352ed8: nop
  // 0x00352edc: lw $a0, 36($s0)
  // 0x00352ee0: jal 0x002e5390
  // 0x00352ee4: nop
  // 0x00352ee8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00352eec: jal 0x002e3880
}
