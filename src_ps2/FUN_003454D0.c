// Tenchu Wrath of Heaven PS2 - FUN_003454D0 size 64
int FUN_003454D0(){
  // 0x003454d0: addiu $sp, $sp, -96
  // 0x003454d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003454d8: VU/COP2 0x7fb20030
  // 0x003454dc: VU/COP2 0x7fb10020
  // 0x003454e0: VU/COP2 0x7fb00010
  // 0x003454e4: swc1 $f21, 4($sp) // FPU float
  // 0x003454e8: swc1 $f20, 0($sp) // FPU float
  // 0x003454ec: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003454f0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003454f4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003454f8: beq $zero, $zero, -> 0x0034575c
  // 0x003454fc: nop
  // 0x00345500: sll $v1, $s0, 1
  // 0x00345504: addu $v1, $v1, $s1
  // 0x00345508: lh $a0, 2280($v1)
  // 0x0034550c: addiu $v1, $zero, 1
}
