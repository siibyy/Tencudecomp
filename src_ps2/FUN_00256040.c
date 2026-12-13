// Tenchu Wrath of Heaven PS2 - FUN_00256040 size 64
int FUN_00256040(){
  // 0x00256040: addiu $sp, $sp, -48
  // 0x00256044: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00256048: VU/COP2 0x7fb10010
  // 0x0025604c: VU/COP2 0x7fb00000
  // 0x00256050: lw $v0, -28328($gp)
  // 0x00256054: unknown op=0x0b raw=0x2c410006
  // 0x00256058: beq $at, $zero, -> 0x002562d4
  // 0x0025605c: nop
  // 0x00256060: lui $v1, 0x0047
  // 0x00256064: addiu $v1, $v1, 2816
  // 0x00256068: sll $v0, $v0, 2
  // 0x0025606c: addu $v0, $v0, $v1
  // 0x00256070: lw $v0, 0($v0)
  // 0x00256074: jr $v0
  // 0x00256078: nop
  // 0x0025607c: addiu $a0, $zero, 3
}
