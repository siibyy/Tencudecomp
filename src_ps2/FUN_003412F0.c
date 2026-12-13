// Tenchu Wrath of Heaven PS2 - FUN_003412F0 size 64
int FUN_003412F0(){
  // 0x003412f0: addiu $sp, $sp, -336
  // 0x003412f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003412f8: VU/COP2 0x7fb00000
  // 0x003412fc: lw $v1, -28608($gp)
  // 0x00341300: addiu $v1, $v1, 112
  // 0x00341304: ldc1 $f4, 0($v1) // FPU double
  // 0x00341308: ldc1 $f5, 16($v1) // FPU double
  // 0x0034130c: ldc1 $f6, 32($v1) // FPU double
  // 0x00341310: ldc1 $f7, 48($v1) // FPU double
  // 0x00341314: addiu $v1, $zero, 64
  // 0x00341318: sw $v1, 176($sp)
  // 0x0034131c: lbu $v1, 60($a1)
  // 0x00341320: sll $v1, $v1, 25
  // 0x00341324: ori $v1, $v1, 0x002d
  // 0x00341328: sw $v1, 120($sp)
  // 0x0034132c: sw $v1, 112($sp)
}
