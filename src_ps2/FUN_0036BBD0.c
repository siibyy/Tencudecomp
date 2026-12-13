// Tenchu Wrath of Heaven PS2 - FUN_0036BBD0 size 64
int FUN_0036BBD0(){
  // 0x0036bbd0: addiu $sp, $sp, -16
  // 0x0036bbd4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0036bbd8: lw $v1, 816($a0)
  // 0x0036bbdc: andi $v0, $v1, 0x1000
  // 0x0036bbe0: beq $v0, $zero, -> 0x0036bc00
  // 0x0036bbe4: nop
  // 0x0036bbe8: addiu $a1, $zero, 4
  // 0x0036bbec: jal 0x0023c280
  // 0x0036bbf0: nop
  // 0x0036bbf4: addiu $v0, $zero, 1
  // 0x0036bbf8: beq $zero, $zero, -> 0x0036bc54
  // 0x0036bbfc: nop
  // 0x0036bc00: andi $v0, $v1, 0x8000
  // 0x0036bc04: beq $v0, $zero, -> 0x0036bc28
  // 0x0036bc08: nop
  // 0x0036bc0c: unknown op=0x29 raw=0xa48004b8
}
