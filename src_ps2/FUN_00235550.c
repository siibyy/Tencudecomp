// Tenchu Wrath of Heaven PS2 - FUN_00235550 size 64
int FUN_00235550(){
  // 0x00235550: addiu $sp, $sp, -96
  // 0x00235554: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00235558: VU/COP2 0x7fb10020
  // 0x0023555c: VU/COP2 0x7fb00010
  // 0x00235560: swc1 $f22, 8($sp) // FPU float
  // 0x00235564: swc1 $f21, 4($sp) // FPU float
  // 0x00235568: swc1 $f20, 0($sp) // FPU float
  // 0x0023556c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00235570: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00235574: lw $v1, 792($a0)
  // 0x00235578: andi $v1, $v1, 0x000c
  // 0x0023557c: beq $v1, $zero, -> 0x00235594
  // 0x00235580: nop
  // 0x00235584: sw $zero, 624($s1)
  // 0x00235588: sw $zero, 632($s1)
  // 0x0023558c: beq $zero, $zero, -> 0x00235750
}
