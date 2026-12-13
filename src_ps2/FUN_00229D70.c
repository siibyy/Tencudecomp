// Tenchu Wrath of Heaven PS2 - FUN_00229D70 size 64
int FUN_00229D70(){
  // 0x00229d70: addiu $sp, $sp, -16
  // 0x00229d74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00229d78: jal 0x00229560
  // 0x00229d7c: nop
  // 0x00229d80: lw $v1, -28904($gp)
  // 0x00229d84: beq $v1, $zero, -> 0x00229d94
  // 0x00229d88: nop
  // 0x00229d8c: sw $zero, 144($v1)
  // 0x00229d90: sw $zero, 140($v1)
  // 0x00229d94: lw $v1, -28900($gp)
  // 0x00229d98: beq $v1, $zero, -> 0x00229da8
  // 0x00229d9c: nop
  // 0x00229da0: sw $zero, 144($v1)
  // 0x00229da4: sw $zero, 140($v1)
  // 0x00229da8: unknown op=0x21 raw=0x87838ef0
  // 0x00229dac: beq $v1, $zero, -> 0x00229df0
}
