// Tenchu Wrath of Heaven PS2 - FUN_0026C430 size 64
int FUN_0026C430(){
  // 0x0026c430: addiu $sp, $sp, -48
  // 0x0026c434: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0026c438: VU/COP2 0x7fb10010
  // 0x0026c43c: VU/COP2 0x7fb00000
  // 0x0026c440: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0026c444: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0026c448: lw $v1, 36($a0)
  // 0x0026c44c: addiu $v0, $zero, 10
  // 0x0026c450: beq $v1, $v0, -> 0x0026c500
  // 0x0026c454: nop
  // 0x0026c458: addiu $v0, $zero, 1
  // 0x0026c45c: beq $v1, $v0, -> 0x0026c4c4
  // 0x0026c460: nop
  // 0x0026c464: beq $v1, $zero, -> 0x0026c474
  // 0x0026c468: nop
  // 0x0026c46c: beq $zero, $zero, -> 0x0026c504
}
