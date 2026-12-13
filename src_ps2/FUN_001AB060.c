// Tenchu Wrath of Heaven PS2 - FUN_001AB060 size 64
int FUN_001AB060(){
  // 0x001ab060: addiu $sp, $sp, -304
  // 0x001ab064: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ab068: VU/COP2 0x7fb20020
  // 0x001ab06c: VU/COP2 0x7fb10010
  // 0x001ab070: VU/COP2 0x7fb00000
  // 0x001ab074: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001ab078: lw $v1, -28608($gp)
  // 0x001ab07c: addiu $v1, $v1, 112
  // 0x001ab080: ldc1 $f4, 0($v1) // FPU double
  // 0x001ab084: ldc1 $f5, 16($v1) // FPU double
  // 0x001ab088: ldc1 $f6, 32($v1) // FPU double
  // 0x001ab08c: ldc1 $f7, 48($v1) // FPU double
  // 0x001ab090: addiu $v1, $zero, 64
  // 0x001ab094: sw $v1, 208($sp)
  // 0x001ab098: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001ab09c: beq $zero, $zero, -> 0x001ab204
}
