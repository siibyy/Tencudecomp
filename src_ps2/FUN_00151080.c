// Tenchu Wrath of Heaven PS2 - FUN_00151080 size 64
int FUN_00151080(){
  // 0x00151080: daddiu $a1, $zero, 1 // 64-bit
  // 0x00151084: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00151088: beq $zero, $zero, -> 0x001510b8
  // 0x0015108c: nop
  // 0x00151090: andi $v1, $a1, 0xffff
  // 0x00151094: slt $v1, $v1, $a0 // 1 kalau rs < rt
  // 0x00151098: bne $v1, $zero, -> 0x001510a8
  // 0x0015109c: nop
  // 0x001510a0: beq $zero, $zero, -> 0x001510cc
  // 0x001510a4: nop
  // 0x001510a8: addiu $v0, $v0, 1
  // 0x001510ac: andi $v0, $v0, 0xffff
  // 0x001510b0: sll $v1, $a1, 1
  // 0x001510b4: andi $a1, $v1, 0xffff
  // 0x001510b8: andi $v1, $v0, 0xffff
  // 0x001510bc: slti $v1, $v1, 32
}
