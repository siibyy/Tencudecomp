// Tenchu Wrath of Heaven PS2 - FUN_001506C0 size 64
int FUN_001506C0(){
  // 0x001506c0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001506c4: lw $t1, 0($a0)
  // 0x001506c8: lui $at, 0x0164
  // 0x001506cc: lw $t3, -23152($at)
  // 0x001506d0: slt $at, $t1, $t3 // 1 kalau rs < rt
  // 0x001506d4: beq $at, $zero, -> 0x001506e8
  // 0x001506d8: nop
  // 0x001506dc: addiu $v0, $v0, 1
  // 0x001506e0: beq $zero, $zero, -> 0x00150700
  // 0x001506e4: nop
  // 0x001506e8: lui $at, 0x0164
  // 0x001506ec: lw $v1, -23168($at)
  // 0x001506f0: slt $at, $v1, $t1 // 1 kalau rs < rt
  // 0x001506f4: beq $at, $zero, -> 0x00150700
  // 0x001506f8: nop
  // 0x001506fc: addiu $v0, $v0, 2
}
