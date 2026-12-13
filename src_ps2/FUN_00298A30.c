// Tenchu Wrath of Heaven PS2 - FUN_00298A30 size 64
int FUN_00298A30(){
  // 0x00298a30: addiu $sp, $sp, -16
  // 0x00298a34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00298a38: lui $v0, 0x002a
  // 0x00298a3c: addiu $v0, $v0, -30512
  // 0x00298a40: sw $v0, 176($a0)
  // 0x00298a44: lw $v1, -28756($gp)
  // 0x00298a48: lui $v0, 0x0800
  // 0x00298a4c: unknown op=0x00 raw=0x00621024
  // 0x00298a50: beq $v0, $zero, -> 0x00298a68
  // 0x00298a54: nop
  // 0x00298a58: lui $v0, 0x43b4
  // 0x00298a5c: unknown op=0x11 raw=0x44820000
  // 0x00298a60: beq $zero, $zero, -> 0x00298a70
  // 0x00298a64: nop
  // 0x00298a68: lui $v0, 0x4396
  // 0x00298a6c: unknown op=0x11 raw=0x44820000
}
