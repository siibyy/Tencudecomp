// Tenchu Wrath of Heaven PS2 - FUN_001CAB80 size 64
int FUN_001CAB80(){
  // 0x001cab80: addiu $sp, $sp, -176
  // 0x001cab84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cab88: VU/COP2 0x7fb10010
  // 0x001cab8c: VU/COP2 0x7fb00000
  // 0x001cab90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001cab94: lw $v1, -28608($gp)
  // 0x001cab98: addiu $v1, $v1, 112
  // 0x001cab9c: ldc1 $f4, 0($v1) // FPU double
  // 0x001caba0: ldc1 $f5, 16($v1) // FPU double
  // 0x001caba4: ldc1 $f6, 32($v1) // FPU double
  // 0x001caba8: ldc1 $f7, 48($v1) // FPU double
  // 0x001cabac: addiu $v1, $zero, 72
  // 0x001cabb0: sw $v1, 88($sp)
  // 0x001cabb4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001cabb8: beq $zero, $zero, -> 0x001cacac
  // 0x001cabbc: nop
}
