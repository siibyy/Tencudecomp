// Tenchu Wrath of Heaven PS2 - FUN_003496B0 size 64
int FUN_003496B0(){
  // 0x003496b0: addiu $sp, $sp, -96
  // 0x003496b4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x003496b8: VU/COP2 0x7fb40040
  // 0x003496bc: VU/COP2 0x7fb30030
  // 0x003496c0: VU/COP2 0x7fb20020
  // 0x003496c4: VU/COP2 0x7fb10010
  // 0x003496c8: VU/COP2 0x7fb00000
  // 0x003496cc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x003496d0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003496d4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x003496d8: addiu $s1, $zero, 1
  // 0x003496dc: lw $a0, -28464($gp)
  // 0x003496e0: jal 0x002b5e30
  // 0x003496e4: nop
  // 0x003496e8: sw $v0, -28464($gp)
  // 0x003496ec: lw $a0, -28464($gp)
}
