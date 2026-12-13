// Tenchu Wrath of Heaven PS2 - FUN_00101EC0 size 64
int FUN_00101EC0(){
  // 0x00101ec0: addiu $v1, $zero, 7
  // 0x00101ec4: srl $v0, $a0, 28
  // 0x00101ec8: bne $v0, $v1, -> 0x00101ee0
  // 0x00101ecc: lui $v0, 0x0fff
  // 0x00101ed0: lui $v1, 0x8000
  // 0x00101ed4: ori $v0, $v0, 0xffff
  // 0x00101ed8: unknown op=0x00 raw=0x00822024
  // 0x00101edc: or $a0, $a0, $v1
  // 0x00101ee0: jr $ra
  // 0x00101ee4: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00101ee8: beq $a1, $zero, -> 0x00101f14
  // 0x00101eec: addiu $v0, $a1, -1
  // 0x00101ef0: addiu $v1, $zero, -1
  // 0x00101ef4: nop
  // 0x00101ef8: unknown op=0x28 raw=0xa0800000
  // 0x00101efc: addiu $v0, $v0, -1
}
