// Tenchu Wrath of Heaven PS2 - FUN_00146440 size 64
int FUN_00146440(){
  // 0x00146440: addiu $sp, $sp, -144
  // 0x00146444: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00146448: VU/COP2 0x7fb20020
  // 0x0014644c: VU/COP2 0x7fb10010
  // 0x00146450: VU/COP2 0x7fb00000
  // 0x00146454: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00146458: lui $v1, 0x0038
  // 0x0014645c: addiu $v1, $v1, -2608
  // 0x00146460: addiu $a0, $sp, 128
  // 0x00146464: lq $v1, 0($v1) // PS2 128-bit
  // 0x00146468: VU/COP2 0x7c830000
  // 0x0014646c: lw $v1, -28456($gp)
  // 0x00146470: andi $v1, $v1, 0x0001
  // 0x00146474: beq $v1, $zero, -> 0x001464d0
  // 0x00146478: nop
  // 0x0014647c: daddu $s0, $zero, $zero // 64-bit PS2
}
