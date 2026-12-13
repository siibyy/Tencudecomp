// Tenchu Wrath of Heaven PS2 - FUN_0025F130 size 64
int FUN_0025F130(){
  // 0x0025f130: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025f134: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x0025f138: beq $zero, $zero, -> 0x0025f274
  // 0x0025f13c: nop
  // 0x0025f140: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0025f144: beq $zero, $zero, -> 0x0025f244
  // 0x0025f148: nop
  // 0x0025f14c: nop
  // 0x0025f150: sll $t1, $a3, 2
  // 0x0025f154: addu $v1, $t1, $t3
  // 0x0025f158: lw $v1, 4($v1)
  // 0x0025f15c: addiu $t3, $zero, -1
  // 0x0025f160: beq $v1, $t3, -> 0x0025f23c
  // 0x0025f164: nop
  // 0x0025f168: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0025f16c: beq $zero, $zero, -> 0x0025f21c
}
