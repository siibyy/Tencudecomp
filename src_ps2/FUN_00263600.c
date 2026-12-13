// Tenchu Wrath of Heaven PS2 - FUN_00263600 size 64
int FUN_00263600(){
  // 0x00263600: addiu $sp, $sp, -16
  // 0x00263604: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00263608: lw $v0, 1920($a0)
  // 0x0026360c: lw $v0, 32($v0)
  // 0x00263610: andi $v0, $v0, 0x000f
  // 0x00263614: beq $v0, $zero, -> 0x00263620
  // 0x00263618: nop
  // 0x0026361c: unknown op=0x00 raw=0x0000000d
  // 0x00263620: unknown op=0x21 raw=0x87839010
  // 0x00263624: addiu $v0, $zero, 128
  // 0x00263628: bne $v1, $v0, -> 0x0026363c
  // 0x0026362c: nop
  // 0x00263630: addiu $v0, $zero, -1
  // 0x00263634: beq $zero, $zero, -> 0x00263664
  // 0x00263638: nop
  // 0x0026363c: lw $v0, -28276($gp)
}
