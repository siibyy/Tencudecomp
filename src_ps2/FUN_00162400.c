// Tenchu Wrath of Heaven PS2 - FUN_00162400 size 64
int FUN_00162400(){
  // 0x00162400: addiu $sp, $sp, -32
  // 0x00162404: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00162408: VU/COP2 0x7fb00000
  // 0x0016240c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00162410: unknown op=0x21 raw=0x848602f2
  // 0x00162414: addiu $v1, $zero, 1
  // 0x00162418: beq $a2, $v1, -> 0x0016247c
  // 0x0016241c: nop
  // 0x00162420: beq $a2, $zero, -> 0x00162430
  // 0x00162424: nop
  // 0x00162428: beq $zero, $zero, -> 0x001624fc
  // 0x0016242c: nop
  // 0x00162430: lw $v0, 788($s0)
  // 0x00162434: ori $v0, $v0, 0x0020
  // 0x00162438: sw $v0, 788($s0)
  // 0x0016243c: unknown op=0x25 raw=0x96030178
}
