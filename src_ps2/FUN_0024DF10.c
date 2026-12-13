// Tenchu Wrath of Heaven PS2 - FUN_0024DF10 size 64
int FUN_0024DF10(){
  // 0x0024df10: lui $at, 0x0176
  // 0x0024df14: lb $v0, -10063($at)
  // 0x0024df18: xori $v0, $v0, 15 // flip bit
  // 0x0024df1c: sltiu $v0, $v0, 1
  // 0x0024df20: jr $ra
  // 0x0024df24: nop
  // 0x0024df28: nop
  // 0x0024df2c: nop
  // 0x0024df30: addiu $sp, $sp, -32
  // 0x0024df34: addiu $v1, $sp, 0
  // 0x0024df38: ldc1 $f8, 0($a3) // FPU double
  // 0x0024df3c: ldc1 $f9, 0($a1) // FPU double
  // 0x0024df40: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x0024df44: lwu $t1, 0($v1) // PS2 LWU
  // 0x0024df48: addiu $a1, $sp, 16
  // 0x0024df4c: ldc1 $f8, 0($a3) // FPU double
}
