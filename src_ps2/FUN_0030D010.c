// Tenchu Wrath of Heaven PS2 - FUN_0030D010 size 64
int FUN_0030D010(){
  // 0x0030d010: addiu $sp, $sp, -32
  // 0x0030d014: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0030d018: VU/COP2 0x7fb00000
  // 0x0030d01c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030d020: lw $v1, -28456($gp)
  // 0x0030d024: andi $v1, $v1, 0x0002
  // 0x0030d028: beq $v1, $zero, -> 0x0030d040
  // 0x0030d02c: nop
  // 0x0030d030: jal 0x002e3880
  // 0x0030d034: nop
  // 0x0030d038: beq $zero, $zero, -> 0x0030d0f0
  // 0x0030d03c: nop
  // 0x0030d040: lui $at, 0x0164
  // 0x0030d044: unknown op=0x24 raw=0x9023a420
  // 0x0030d048: beq $v1, $zero, -> 0x0030d0f0
  // 0x0030d04c: nop
}
