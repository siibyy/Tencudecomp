// Tenchu Wrath of Heaven PS2 - FUN_00144840 size 64
int FUN_00144840(){
  // 0x00144840: addiu $sp, $sp, -32
  // 0x00144844: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00144848: VU/COP2 0x7fb00000
  // 0x0014484c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00144850: unknown op=0x21 raw=0x848302f2
  // 0x00144854: addiu $v0, $zero, 2
  // 0x00144858: beq $v1, $v0, -> 0x00144908
  // 0x0014485c: nop
  // 0x00144860: addiu $v0, $zero, 1
  // 0x00144864: beq $v1, $v0, -> 0x00144954
  // 0x00144868: nop
  // 0x0014486c: beq $v1, $zero, -> 0x0014487c
  // 0x00144870: nop
  // 0x00144874: beq $zero, $zero, -> 0x00144954
  // 0x00144878: nop
  // 0x0014487c: addiu $v0, $zero, 116
}
