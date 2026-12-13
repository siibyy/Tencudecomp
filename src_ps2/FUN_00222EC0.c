// Tenchu Wrath of Heaven PS2 - FUN_00222EC0 size 64
int FUN_00222EC0(){
  // 0x00222ec0: addiu $sp, $sp, -32
  // 0x00222ec4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00222ec8: VU/COP2 0x7fb00000
  // 0x00222ecc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00222ed0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00222ed4: lw $a1, 816($a0)
  // 0x00222ed8: andi $v1, $a1, 0x0200
  // 0x00222edc: beq $v1, $zero, -> 0x00222f1c
  // 0x00222ee0: nop
  // 0x00222ee4: addiu $a1, $zero, 12
  // 0x00222ee8: jal 0x0023c7b0
  // 0x00222eec: nop
  // 0x00222ef0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00222ef4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00222ef8: jal 0x0023c280
  // 0x00222efc: nop
}
