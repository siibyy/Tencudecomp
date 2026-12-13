// Tenchu Wrath of Heaven PS2 - FUN_00175AE0 size 64
int FUN_00175AE0(){
  // 0x00175ae0: lui $v0, 0x5000
  // 0x00175ae4: sw $v0, 0($a0)
  // 0x00175ae8: unknown op=0x00 raw=0x0005113c
  // 0x00175aec: unknown op=0x00 raw=0x0002113e
  // 0x00175af0: sw $v0, 4($a0)
  // 0x00175af4: sw $zero, 12($a0)
  // 0x00175af8: sw $zero, 8($a0)
  // 0x00175afc: addiu $v0, $a0, 16
  // 0x00175b00: jr $ra
  // 0x00175b04: nop
  // 0x00175b08: nop
  // 0x00175b0c: nop
  // 0x00175b10: addiu $sp, $sp, -16
  // 0x00175b14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00175b18: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00175b1c: jal 0x00101f20
}
