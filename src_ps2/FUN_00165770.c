// Tenchu Wrath of Heaven PS2 - FUN_00165770 size 64
int FUN_00165770(){
  // 0x00165770: addiu $sp, $sp, -80
  // 0x00165774: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00165778: VU/COP2 0x7fb20030
  // 0x0016577c: VU/COP2 0x7fb10020
  // 0x00165780: VU/COP2 0x7fb00010
  // 0x00165784: unknown op=0x39 raw=0xe7b40000
  // 0x00165788: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0016578c: addiu $s0, $s2, 1744
  // 0x00165790: unknown op=0x21 raw=0x848302f2
  // 0x00165794: unknown op=0x0b raw=0x2c610007
  // 0x00165798: beq $at, $zero, -> 0x00165b68
  // 0x0016579c: nop
  // 0x001657a0: lui $a1, 0x0047
  // 0x001657a4: addiu $a1, $a1, -4864
  // 0x001657a8: sll $v1, $v1, 2
  // 0x001657ac: addu $v1, $v1, $a1
}
