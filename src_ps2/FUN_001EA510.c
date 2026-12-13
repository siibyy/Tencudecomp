// Tenchu Wrath of Heaven PS2 - FUN_001EA510 size 64
int FUN_001EA510(){
  // 0x001ea510: addiu $sp, $sp, -224
  // 0x001ea514: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ea518: VU/COP2 0x7fb10010
  // 0x001ea51c: VU/COP2 0x7fb00000
  // 0x001ea520: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ea524: lw $v1, -28608($gp)
  // 0x001ea528: addiu $v1, $v1, 112
  // 0x001ea52c: ldc1 $f4, 0($v1) // FPU double
  // 0x001ea530: ldc1 $f5, 16($v1) // FPU double
  // 0x001ea534: ldc1 $f6, 32($v1) // FPU double
  // 0x001ea538: ldc1 $f7, 48($v1) // FPU double
  // 0x001ea53c: addiu $v1, $zero, 320
  // 0x001ea540: sw $v1, 192($sp)
  // 0x001ea544: addiu $v1, $zero, 8
  // 0x001ea548: sh $v1, 182($sp)
  // 0x001ea54c: sh $v1, 178($sp)
}
