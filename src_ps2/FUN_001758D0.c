// Tenchu Wrath of Heaven PS2 - FUN_001758D0 size 64
int FUN_001758D0(){
  // 0x001758d0: addiu $sp, $sp, -64
  // 0x001758d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001758d8: VU/COP2 0x7fb20020
  // 0x001758dc: VU/COP2 0x7fb10010
  // 0x001758e0: VU/COP2 0x7fb00000
  // 0x001758e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001758e8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001758ec: addiu $v0, $zero, 1
  // 0x001758f0: sw $v0, -29228($gp)
  // 0x001758f4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001758f8: beq $zero, $zero, -> 0x00175954
  // 0x001758fc: nop
  // 0x00175900: sll $v1, $s0, 2
  // 0x00175904: lui $v0, 0x0039
  // 0x00175908: addiu $v0, $v0, 9440
  // 0x0017590c: addu $v0, $v0, $v1
}
