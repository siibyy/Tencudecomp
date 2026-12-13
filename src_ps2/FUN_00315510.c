// Tenchu Wrath of Heaven PS2 - FUN_00315510 size 64
int FUN_00315510(){
  // 0x00315510: addiu $sp, $sp, -16
  // 0x00315514: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00315518: lui $a0, 0x0031
  // 0x0031551c: addiu $a0, $a0, 21984
  // 0x00315520: addiu $a1, $zero, 9150
  // 0x00315524: addiu $a2, $zero, 48
  // 0x00315528: lui $a3, 0x0047
  // 0x0031552c: addiu $a3, $a3, 27880
  // 0x00315530: jal 0x002e37c0
  // 0x00315534: nop
  // 0x00315538: beq $v0, $zero, -> 0x003155cc
  // 0x0031553c: nop
  // 0x00315540: lw $a0, -28756($gp)
  // 0x00315544: lui $v1, 0x0800
  // 0x00315548: unknown op=0x00 raw=0x00831824
  // 0x0031554c: beq $v1, $zero, -> 0x00315564
}
