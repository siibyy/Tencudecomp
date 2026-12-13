// Tenchu Wrath of Heaven PS2 - FUN_00244AE0 size 64
int FUN_00244AE0(){
  // 0x00244ae0: addiu $sp, $sp, -32
  // 0x00244ae4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00244ae8: unknown op=0x0a raw=0x29010040
  // 0x00244aec: beq $at, $zero, -> 0x00244b18
  // 0x00244af0: nop
  // 0x00244af4: sll $v0, $t0, 1
  // 0x00244af8: addu $v0, $v0, $t0
  // 0x00244afc: sll $v1, $v0, 4
  // 0x00244b00: lui $v0, 0x0067
  // 0x00244b04: addiu $v0, $v0, 2036
  // 0x00244b08: addu $v0, $v0, $v1
  // 0x00244b0c: lw $v0, 0($v0)
  // 0x00244b10: bne $v0, $zero, -> 0x00244b1c
  // 0x00244b14: nop
  // 0x00244b18: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x00244b1c: unknown op=0x0a raw=0x29210040
}
