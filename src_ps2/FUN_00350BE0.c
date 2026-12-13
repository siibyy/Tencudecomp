// Tenchu Wrath of Heaven PS2 - FUN_00350BE0 size 64
int FUN_00350BE0(){
  // 0x00350be0: addiu $sp, $sp, -32
  // 0x00350be4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00350be8: VU/COP2 0x7fb00000
  // 0x00350bec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00350bf0: lw $v0, -28456($gp)
  // 0x00350bf4: andi $v0, $v0, 0x0001
  // 0x00350bf8: bne $v0, $zero, -> 0x00350c0c
  // 0x00350bfc: nop
  // 0x00350c00: unknown op=0x24 raw=0x92020062
  // 0x00350c04: bne $v0, $zero, -> 0x00350c20
  // 0x00350c08: nop
  // 0x00350c0c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00350c10: jal 0x002e3880
  // 0x00350c14: nop
  // 0x00350c18: beq $zero, $zero, -> 0x00350d2c
  // 0x00350c1c: nop
}
