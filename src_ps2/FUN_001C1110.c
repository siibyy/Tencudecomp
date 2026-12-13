// Tenchu Wrath of Heaven PS2 - FUN_001C1110 size 64
int FUN_001C1110(){
  // 0x001c1110: addiu $sp, $sp, -240
  // 0x001c1114: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c1118: VU/COP2 0x7fb20020
  // 0x001c111c: VU/COP2 0x7fb10010
  // 0x001c1120: VU/COP2 0x7fb00000
  // 0x001c1124: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001c1128: lw $v1, -28608($gp)
  // 0x001c112c: addiu $v1, $v1, 112
  // 0x001c1130: ldc1 $f4, 0($v1) // FPU double
  // 0x001c1134: ldc1 $f5, 16($v1) // FPU double
  // 0x001c1138: ldc1 $f6, 32($v1) // FPU double
  // 0x001c113c: ldc1 $f7, 48($v1) // FPU double
  // 0x001c1140: addiu $v1, $zero, 320
  // 0x001c1144: sw $v1, 208($sp)
  // 0x001c1148: addiu $v1, $zero, 3592
  // 0x001c114c: sh $v1, 200($sp)
}
