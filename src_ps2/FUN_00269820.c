// Tenchu Wrath of Heaven PS2 - FUN_00269820 size 64
int FUN_00269820(){
  // 0x00269820: beq $a1, $zero, -> 0x0026985c
  // 0x00269824: nop
  // 0x00269828: unknown op=0x0a raw=0x28c10022
  // 0x0026982c: bne $at, $zero, -> 0x00269838
  // 0x00269830: nop
  // 0x00269834: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00269838: sll $v1, $a2, 1
  // 0x0026983c: addu $v1, $v1, $a2
  // 0x00269840: sll $v1, $v1, 2
  // 0x00269844: addu $v1, $v1, $a2
  // 0x00269848: sll $a2, $v1, 4
  // 0x0026984c: lw $v1, 40($a1)
  // 0x00269850: addu $v1, $v1, $a2
  // 0x00269854: lq $t0, 192($v1) // PS2 128-bit
  // 0x00269858: VU/COP2 0x7c880000
  // 0x0026985c: jr $ra
}
