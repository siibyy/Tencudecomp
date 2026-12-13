// Tenchu Wrath of Heaven PS2 - FUN_0012E950 size 64
int FUN_0012E950(){
  // 0x0012e950: addiu $sp, $sp, -240
  // 0x0012e954: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012e958: VU/COP2 0x7fb20020
  // 0x0012e95c: VU/COP2 0x7fb10010
  // 0x0012e960: VU/COP2 0x7fb00000
  // 0x0012e964: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0012e968: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0012e96c: lw $v1, -28608($gp)
  // 0x0012e970: addiu $v1, $v1, 112
  // 0x0012e974: ldc1 $f4, 0($v1) // FPU double
  // 0x0012e978: ldc1 $f5, 16($v1) // FPU double
  // 0x0012e97c: ldc1 $f6, 32($v1) // FPU double
  // 0x0012e980: ldc1 $f7, 48($v1) // FPU double
  // 0x0012e984: addiu $v1, $zero, 320
  // 0x0012e988: sw $v1, 208($sp)
  // 0x0012e98c: daddu $s0, $zero, $zero // 64-bit PS2
}
