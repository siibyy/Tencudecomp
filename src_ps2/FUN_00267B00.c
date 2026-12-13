// Tenchu Wrath of Heaven PS2 - FUN_00267B00 size 64
int FUN_00267B00(){
  // 0x00267b00: addiu $sp, $sp, -32
  // 0x00267b04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00267b08: VU/COP2 0x7fb00000
  // 0x00267b0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00267b10: bne $a1, $zero, -> 0x00267b6c
  // 0x00267b14: nop
  // 0x00267b18: lw $v1, 80($s0)
  // 0x00267b1c: lui $v0, 0x8000
  // 0x00267b20: or $v0, $v1, $v0
  // 0x00267b24: sw $v0, 80($s0)
  // 0x00267b28: jal 0x00267e50
  // 0x00267b2c: nop
  // 0x00267b30: addiu $v0, $s0, 288
  // 0x00267b34: ldc1 $f14, 0($v0) // FPU double
  // 0x00267b38: ldc1 $f15, 16($v0) // FPU double
  // 0x00267b3c: ldc1 $f16, 32($v0) // FPU double
}
