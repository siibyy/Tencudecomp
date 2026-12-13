// Tenchu Wrath of Heaven PS2 - FUN_002AF070 size 64
int FUN_002AF070(){
  // 0x002af070: addiu $sp, $sp, -64
  // 0x002af074: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002af078: VU/COP2 0x7fb20020
  // 0x002af07c: VU/COP2 0x7fb10010
  // 0x002af080: VU/COP2 0x7fb00000
  // 0x002af084: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002af088: unknown op=0x00 raw=0x0004143c
  // 0x002af08c: unknown op=0x00 raw=0x0002143f
  // 0x002af090: sll $v1, $v0, 2
  // 0x002af094: addiu $v0, $gp, -31048
  // 0x002af098: addu $v0, $v0, $v1
  // 0x002af09c: lw $s1, 0($v0)
  // 0x002af0a0: bne $s1, $zero, -> 0x002af0b4
  // 0x002af0a4: nop
  // 0x002af0a8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002af0ac: beq $zero, $zero, -> 0x002af178
}
