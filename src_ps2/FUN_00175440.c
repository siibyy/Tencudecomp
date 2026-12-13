// Tenchu Wrath of Heaven PS2 - FUN_00175440 size 64
int FUN_00175440(){
  // 0x00175440: addiu $sp, $sp, -64
  // 0x00175444: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00175448: VU/COP2 0x7fb20020
  // 0x0017544c: VU/COP2 0x7fb10010
  // 0x00175450: VU/COP2 0x7fb00000
  // 0x00175454: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00175458: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0017545c: addiu $a0, $zero, 1
  // 0x00175460: sw $a0, -29228($gp)
  // 0x00175464: jal 0x00173ff0
  // 0x00175468: nop
  // 0x0017546c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00175470: beq $zero, $zero, -> 0x001754c8
  // 0x00175474: nop
  // 0x00175478: sll $v1, $s0, 2
  // 0x0017547c: lui $v0, 0x0039
}
