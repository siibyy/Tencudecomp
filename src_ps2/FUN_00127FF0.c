// Tenchu Wrath of Heaven PS2 - FUN_00127FF0 size 64
int FUN_00127FF0(){
  // 0x00127ff0: lw $v1, 0($a0)
  // 0x00127ff4: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00127ff8: lw $t0, 4($a0)
  // 0x00127ffc: unknown op=0x0b raw=0x2c620002
  // 0x00128000: beq $v0, $zero, -> 0x00128018
  // 0x00128004: lw $a1, 12($a0)
  // 0x00128008: lui $v0, 0x0010
  // 0x0012800c: addiu $a3, $zero, 255
  // 0x00128010: beq $zero, $zero, -> 0x001280ac
  // 0x00128014: or $a1, $a1, $v0
  // 0x00128018: unknown op=0x0e raw=0x38620004
  // 0x0012801c: beq $v0, $zero, -> 0x00128070
  // 0x00128020: unknown op=0x0e raw=0x38620002
  // 0x00128024: bne $v0, $zero, -> 0x00128034
  // 0x00128028: nop
  // 0x0012802c: beq $zero, $zero, -> 0x001280ac
}
