// Tenchu Wrath of Heaven PS2 - FUN_00176780 size 64
int FUN_00176780(){
  // 0x00176780: addiu $sp, $sp, -64
  // 0x00176784: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00176788: VU/COP2 0x7fb20020
  // 0x0017678c: VU/COP2 0x7fb10010
  // 0x00176790: VU/COP2 0x7fb00000
  // 0x00176794: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00176798: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0017679c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001767a0: lw $a0, -29208($gp)
  // 0x001767a4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001767a8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001767ac: jal 0x001024f0
  // 0x001767b0: nop
  // 0x001767b4: lw $a1, -29208($gp)
  // 0x001767b8: unknown op=0x24 raw=0x90a40000
  // 0x001767bc: unknown op=0x19 raw=0x64030001
}
