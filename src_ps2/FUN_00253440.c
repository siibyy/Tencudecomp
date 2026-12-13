// Tenchu Wrath of Heaven PS2 - FUN_00253440 size 64
int FUN_00253440(){
  // 0x00253440: addiu $sp, $sp, -16
  // 0x00253444: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00253448: lui $at, 0x0176
  // 0x0025344c: unknown op=0x20 raw=0x8022d8f8
  // 0x00253450: addi $v0, $v0, -38
  // 0x00253454: unknown op=0x0b raw=0x2c41000a
  // 0x00253458: beq $at, $zero, -> 0x00253748
  // 0x0025345c: nop
  // 0x00253460: lui $v1, 0x0047
  // 0x00253464: addiu $v1, $v1, 2704
  // 0x00253468: sll $v0, $v0, 2
  // 0x0025346c: addu $v0, $v0, $v1
  // 0x00253470: lw $v0, 0($v0)
  // 0x00253474: jr $v0
  // 0x00253478: nop
  // 0x0025347c: lw $v0, -27988($gp)
}
