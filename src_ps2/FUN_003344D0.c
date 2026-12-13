// Tenchu Wrath of Heaven PS2 - FUN_003344D0 size 64
int FUN_003344D0(){
  // 0x003344d0: addiu $sp, $sp, -80
  // 0x003344d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003344d8: VU/COP2 0x7fb30030
  // 0x003344dc: VU/COP2 0x7fb20020
  // 0x003344e0: VU/COP2 0x7fb10010
  // 0x003344e4: VU/COP2 0x7fb00000
  // 0x003344e8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003344ec: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003344f0: addiu $s1, $zero, 1
  // 0x003344f4: unknown op=0x21 raw=0x84a30018
  // 0x003344f8: beq $v1, $zero, -> 0x00334628
  // 0x003344fc: nop
  // 0x00334500: lw $a0, -28464($gp)
  // 0x00334504: jal 0x002b5e30
  // 0x00334508: nop
  // 0x0033450c: sw $v0, -28464($gp)
}
