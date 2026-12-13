// Tenchu Wrath of Heaven PS2 - FUN_003758E0 size 64
int FUN_003758E0(){
  // 0x003758e0: addiu $sp, $sp, -64
  // 0x003758e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003758e8: VU/COP2 0x7fb20020
  // 0x003758ec: VU/COP2 0x7fb10010
  // 0x003758f0: VU/COP2 0x7fb00000
  // 0x003758f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003758f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003758fc: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00375900: unknown op=0x21 raw=0x84a4001a
  // 0x00375904: addiu $v1, $zero, 1
  // 0x00375908: beq $a0, $v1, -> 0x0037596c
  // 0x0037590c: nop
  // 0x00375910: beq $a0, $zero, -> 0x00375920
  // 0x00375914: nop
  // 0x00375918: beq $zero, $zero, -> 0x003759cc
  // 0x0037591c: nop
}
