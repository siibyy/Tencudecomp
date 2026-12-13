// Tenchu Wrath of Heaven PS2 - FUN_00101658 size 64
int FUN_00101658(){
  // 0x00101658: addiu $sp, $sp, -16
  // 0x0010165c: lui $v1, 0x1000
  // 0x00101660: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00101664: ori $v1, $v1, 0xa000
  // 0x00101668: daddu $a3, $a0, $zero // 64-bit PS2
  // 0x0010166c: daddu $t0, $a1, $zero // 64-bit PS2
  // 0x00101670: lw $v0, 0($v1)
  // 0x00101674: andi $v0, $v0, 0x0100
  // 0x00101678: beq $v0, $zero, -> 0x001016ac
  // 0x0010167c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00101680: lui $v1, 0x1000
  // 0x00101684: lui $a0, 0x0100
  // 0x00101688: ori $v1, $v1, 0xa000
  // 0x0010168c: daddu $v0, $a2, $zero // 64-bit PS2
  // 0x00101690: unknown op=0x00 raw=0x0082102b
  // 0x00101694: bne $v0, $zero, -> 0x0010178c
}
