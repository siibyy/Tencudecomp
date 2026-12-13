// Tenchu Wrath of Heaven PS2 - FUN_002A4A00 size 64
int FUN_002A4A00(){
  // 0x002a4a00: sll $v1, $a0, 2
  // 0x002a4a04: addiu $v0, $gp, -31048
  // 0x002a4a08: addu $v0, $v0, $v1
  // 0x002a4a0c: lw $a1, 0($v0)
  // 0x002a4a10: bne $a1, $zero, -> 0x002a4a24
  // 0x002a4a14: nop
  // 0x002a4a18: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002a4a1c: beq $zero, $zero, -> 0x002a4acc
  // 0x002a4a20: nop
  // 0x002a4a24: sll $v1, $a0, 1
  // 0x002a4a28: lui $v0, 0x0164
  // 0x002a4a2c: addiu $v0, $v0, -23552
  // 0x002a4a30: addu $a2, $v0, $v1
  // 0x002a4a34: unknown op=0x29 raw=0xa4c00000
  // 0x002a4a38: lw $v0, 808($a1)
  // 0x002a4a3c: unknown op=0x24 raw=0x90430000
}
