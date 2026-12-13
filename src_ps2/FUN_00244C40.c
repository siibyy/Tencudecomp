// Tenchu Wrath of Heaven PS2 - FUN_00244C40 size 64
int FUN_00244C40(){
  // 0x00244c40: addiu $sp, $sp, -16
  // 0x00244c44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00244c48: unknown op=0x0a raw=0x29010040
  // 0x00244c4c: beq $at, $zero, -> 0x00244c78
  // 0x00244c50: nop
  // 0x00244c54: sll $v0, $t0, 1
  // 0x00244c58: addu $v0, $v0, $t0
  // 0x00244c5c: sll $v1, $v0, 4
  // 0x00244c60: lui $v0, 0x0067
  // 0x00244c64: addiu $v0, $v0, 2036
  // 0x00244c68: addu $v0, $v0, $v1
  // 0x00244c6c: lw $v0, 0($v0)
  // 0x00244c70: bne $v0, $zero, -> 0x00244c7c
  // 0x00244c74: nop
  // 0x00244c78: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x00244c7c: unknown op=0x0a raw=0x29210040
}
