// Tenchu Wrath of Heaven PS2 - FUN_003458F0 size 64
int FUN_003458F0(){
  // 0x003458f0: addiu $sp, $sp, -256
  // 0x003458f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003458f8: VU/COP2 0x7fb20020
  // 0x003458fc: VU/COP2 0x7fb10010
  // 0x00345900: VU/COP2 0x7fb00000
  // 0x00345904: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00345908: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0034590c: lw $v1, -28608($gp)
  // 0x00345910: addiu $v1, $v1, 112
  // 0x00345914: ldc1 $f4, 0($v1) // FPU double
  // 0x00345918: ldc1 $f5, 16($v1) // FPU double
  // 0x0034591c: ldc1 $f6, 32($v1) // FPU double
  // 0x00345920: ldc1 $f7, 48($v1) // FPU double
  // 0x00345924: addiu $v1, $zero, 320
  // 0x00345928: sw $v1, 208($sp)
  // 0x0034592c: addiu $v1, $zero, 8
}
