// Tenchu Wrath of Heaven PS2 - FUN_00182620 size 64
int FUN_00182620(){
  // 0x00182620: addiu $sp, $sp, -80
  // 0x00182624: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00182628: VU/COP2 0x7fb30030
  // 0x0018262c: VU/COP2 0x7fb20020
  // 0x00182630: VU/COP2 0x7fb10010
  // 0x00182634: VU/COP2 0x7fb00000
  // 0x00182638: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018263c: addiu $s2, $zero, 1
  // 0x00182640: unknown op=0x21 raw=0x848300c4
  // 0x00182644: beq $v1, $zero, -> 0x001827a8
  // 0x00182648: nop
  // 0x0018264c: lw $a0, -28464($gp)
  // 0x00182650: jal 0x002b5e30
  // 0x00182654: nop
  // 0x00182658: sw $v0, -28464($gp)
  // 0x0018265c: lw $a0, -28464($gp)
}
