// Tenchu Wrath of Heaven PS2 - FUN_0024C700 size 64
int FUN_0024C700(){
  // 0x0024c700: addiu $sp, $sp, -16
  // 0x0024c704: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024c708: lw $v1, -28756($gp)
  // 0x0024c70c: lui $v0, 0xfe7f
  // 0x0024c710: ori $v0, $v0, 0xffff
  // 0x0024c714: unknown op=0x00 raw=0x00621024
  // 0x0024c718: sw $v0, -28756($gp)
  // 0x0024c71c: jal 0x002bfea0
  // 0x0024c720: nop
  // 0x0024c724: bne $v0, $zero, -> 0x0024c738
  // 0x0024c728: nop
  // 0x0024c72c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0024c730: beq $zero, $zero, -> 0x0024c774
  // 0x0024c734: nop
  // 0x0024c738: lui $at, 0x0050
  // 0x0024c73c: lw $v1, 3692($at)
}
