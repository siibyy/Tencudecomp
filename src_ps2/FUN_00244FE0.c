// Tenchu Wrath of Heaven PS2 - FUN_00244FE0 size 64
int FUN_00244FE0(){
  // 0x00244fe0: lw $v0, 4096($a0)
  // 0x00244fe4: lw $t3, 0($v0)
  // 0x00244fe8: addu $a3, $v0, $t3
  // 0x00244fec: lw $t3, 4($v0)
  // 0x00244ff0: addu $a2, $v0, $t3
  // 0x00244ff4: addiu $v0, $v0, 8
  // 0x00244ff8: lui $t0, 0x8000
  // 0x00244ffc: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00245000: addiu $t5, $zero, 1
  // 0x00245004: lui $t1, 0x8000
  // 0x00245008: bne $t0, $t1, -> 0x00245018
  // 0x0024500c: nop
  // 0x00245010: lw $v1, 0($v0)
  // 0x00245014: addiu $v0, $v0, 4
  // 0x00245018: unknown op=0x00 raw=0x00684824
  // 0x0024501c: addiu $t2, $zero, 1
}
