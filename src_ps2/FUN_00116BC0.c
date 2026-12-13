// Tenchu Wrath of Heaven PS2 - FUN_00116BC0 size 64
int FUN_00116BC0(){
  // 0x00116bc0: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x00116bc4: addiu $v1, $zero, 112
  // 0x00116bc8: addiu $a0, $zero, 28
  // 0x00116bcc: MMI PS2 0x70e31818
  // 0x00116bd0: unknown op=0x00 raw=0x00a42018
  // 0x00116bd4: addiu $sp, $sp, -32
  // 0x00116bd8: lui $v0, 0x0050
  // 0x00116bdc: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00116be0: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00116be4: addiu $v0, $v0, -7984
  // 0x00116be8: addu $a0, $a0, $v1
  // 0x00116bec: addu $v0, $v0, $a0
  // 0x00116bf0: lw $v1, 16($v0)
  // 0x00116bf4: bne $v1, $zero, -> 0x00116c04
  // 0x00116bf8: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00116bfc: beq $zero, $zero, -> 0x00116c14
}
