// Tenchu Wrath of Heaven PS2 - FUN_00117278 size 64
int FUN_00117278(){
  // 0x00117278: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x0011727c: addiu $v1, $zero, 112
  // 0x00117280: addiu $a0, $zero, 28
  // 0x00117284: MMI PS2 0x70c31818
  // 0x00117288: unknown op=0x00 raw=0x00a42018
  // 0x0011728c: addiu $sp, $sp, -16
  // 0x00117290: lui $v0, 0x0050
  // 0x00117294: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00117298: addiu $v0, $v0, -7984
  // 0x0011729c: addu $a0, $a0, $v1
  // 0x001172a0: addu $v0, $v0, $a0
  // 0x001172a4: lw $v1, 16($v0)
  // 0x001172a8: beq $v1, $zero, -> 0x00117320
  // 0x001172ac: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001172b0: jal 0x001169e0
  // 0x001172b4: daddu $a0, $a2, $zero // 64-bit PS2
}
