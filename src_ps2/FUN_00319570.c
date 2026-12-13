// Tenchu Wrath of Heaven PS2 - FUN_00319570 size 64
int FUN_00319570(){
  // 0x00319570: addiu $sp, $sp, -64
  // 0x00319574: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00319578: VU/COP2 0x7fb20020
  // 0x0031957c: VU/COP2 0x7fb10010
  // 0x00319580: VU/COP2 0x7fb00000
  // 0x00319584: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00319588: lui $a0, 0x0032
  // 0x0031958c: addiu $a0, $a0, -27488
  // 0x00319590: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00319594: addiu $a2, $zero, 3
  // 0x00319598: jal 0x0028ae70
  // 0x0031959c: nop
  // 0x003195a0: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x003195a4: beq $s0, $zero, -> 0x0031964c
  // 0x003195a8: nop
  // 0x003195ac: sll $v0, $s1, 3
}
