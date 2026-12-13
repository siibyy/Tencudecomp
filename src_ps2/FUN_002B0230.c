// Tenchu Wrath of Heaven PS2 - FUN_002B0230 size 64
int FUN_002B0230(){
  // 0x002b0230: lw $v1, 788($a0)
  // 0x002b0234: lui $v0, 0x4000
  // 0x002b0238: unknown op=0x00 raw=0x00621024
  // 0x002b023c: beq $v0, $zero, -> 0x002b0290
  // 0x002b0240: nop
  // 0x002b0244: lw $v0, 792($a0)
  // 0x002b0248: andi $v0, $v0, 0x0200
  // 0x002b024c: beq $v0, $zero, -> 0x002b0260
  // 0x002b0250: nop
  // 0x002b0254: addiu $v0, $zero, 1
  // 0x002b0258: beq $zero, $zero, -> 0x002b0294
  // 0x002b025c: nop
  // 0x002b0260: lw $v1, -28040($gp)
  // 0x002b0264: beq $v1, $zero, -> 0x002b0290
  // 0x002b0268: nop
  // 0x002b026c: unknown op=0x21 raw=0x84620060
}
