// Tenchu Wrath of Heaven PS2 - FUN_00305710 size 64
int FUN_00305710(){
  // 0x00305710: addiu $sp, $sp, -16
  // 0x00305714: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00305718: unknown op=0x25 raw=0x94820004
  // 0x0030571c: unknown op=0x0a raw=0x2841000a
  // 0x00305720: beq $at, $zero, -> 0x0030573c
  // 0x00305724: nop
  // 0x00305728: jal 0x00304cd0
  // 0x0030572c: nop
  // 0x00305730: addiu $v0, $zero, 1
  // 0x00305734: beq $zero, $zero, -> 0x00305740
  // 0x00305738: nop
  // 0x0030573c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00305740: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00305744: addiu $sp, $sp, 16
  // 0x00305748: jr $ra
  // 0x0030574c: nop
}
