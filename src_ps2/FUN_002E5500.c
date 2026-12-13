// Tenchu Wrath of Heaven PS2 - FUN_002E5500 size 64
int FUN_002E5500(){
  // 0x002e5500: jr $ra
  // 0x002e5504: nop
  // 0x002e5508: nop
  // 0x002e550c: nop
  // 0x002e5510: addiu $sp, $sp, -16
  // 0x002e5514: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e5518: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002e551c: lw $v1, -28756($gp)
  // 0x002e5520: lui $v0, 0x0400
  // 0x002e5524: unknown op=0x00 raw=0x00621024
  // 0x002e5528: beq $v0, $zero, -> 0x002e5534
  // 0x002e552c: nop
  // 0x002e5530: addiu $a0, $zero, 1
  // 0x002e5534: sll $v0, $a0, 2
  // 0x002e5538: addu $v0, $v0, $a0
  // 0x002e553c: sll $v0, $v0, 1
}
