// Tenchu Wrath of Heaven PS2 - FUN_00212310 size 64
int FUN_00212310(){
  // 0x00212310: addiu $sp, $sp, -32
  // 0x00212314: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00212318: VU/COP2 0x7fb00000
  // 0x0021231c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00212320: addiu $a1, $zero, 6
  // 0x00212324: jal 0x0023c2c0
  // 0x00212328: nop
  // 0x0021232c: sw $zero, 760($s0)
  // 0x00212330: lw $v1, 372($s0)
  // 0x00212334: lui $v0, 0x4000
  // 0x00212338: or $v0, $v1, $v0
  // 0x0021233c: sw $v0, 372($s0)
  // 0x00212340: lw $v0, 788($s0)
  // 0x00212344: andi $v0, $v0, 0x0010
  // 0x00212348: beq $v0, $zero, -> 0x0021235c
  // 0x0021234c: nop
}
