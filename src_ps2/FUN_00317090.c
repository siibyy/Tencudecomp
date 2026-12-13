// Tenchu Wrath of Heaven PS2 - FUN_00317090 size 64
int FUN_00317090(){
  // 0x00317090: addiu $sp, $sp, -32
  // 0x00317094: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00317098: VU/COP2 0x7fb00000
  // 0x0031709c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003170a0: unknown op=0x25 raw=0x94830244
  // 0x003170a4: andi $v1, $v1, 0x0002
  // 0x003170a8: beq $v1, $zero, -> 0x003170e0
  // 0x003170ac: nop
  // 0x003170b0: lui $v0, 0x3f80
  // 0x003170b4: sw $v0, 284($s0)
  // 0x003170b8: addiu $a0, $s0, 160
  // 0x003170bc: jal 0x00267e50
  // 0x003170c0: nop
  // 0x003170c4: addiu $a0, $s0, 160
  // 0x003170c8: jal 0x00260030
  // 0x003170cc: nop
}
