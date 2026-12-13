// Tenchu Wrath of Heaven PS2 - FUN_0018B440 size 64
int FUN_0018B440(){
  // 0x0018b440: addiu $sp, $sp, -64
  // 0x0018b444: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018b448: VU/COP2 0x7fb20020
  // 0x0018b44c: VU/COP2 0x7fb10010
  // 0x0018b450: VU/COP2 0x7fb00000
  // 0x0018b454: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018b458: addiu $s1, $zero, 1
  // 0x0018b45c: unknown op=0x21 raw=0x848304fe
  // 0x0018b460: unknown op=0x0a raw=0x28610097
  // 0x0018b464: beq $at, $zero, -> 0x0018b580
  // 0x0018b468: nop
  // 0x0018b46c: lw $a0, -28464($gp)
  // 0x0018b470: jal 0x002b5e30
  // 0x0018b474: nop
  // 0x0018b478: sw $v0, -28464($gp)
  // 0x0018b47c: lw $a0, -28464($gp)
}
