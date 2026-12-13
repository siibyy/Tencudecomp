// Tenchu Wrath of Heaven PS2 - FUN_00241950 size 64
int FUN_00241950(){
  // 0x00241950: lw $v1, 8($a0)
  // 0x00241954: addu $a3, $a0, $v1
  // 0x00241958: unknown op=0x25 raw=0x9484001a
  // 0x0024195c: addiu $v1, $zero, 5
  // 0x00241960: bne $a0, $v1, -> 0x00241974
  // 0x00241964: nop
  // 0x00241968: addiu $a2, $zero, 256
  // 0x0024196c: beq $zero, $zero, -> 0x00241978
  // 0x00241970: nop
  // 0x00241974: addiu $a2, $zero, 16
  // 0x00241978: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0024197c: beq $zero, $zero, -> 0x002419e0
  // 0x00241980: nop
  // 0x00241984: lw $t0, 0($a3)
  // 0x00241988: andi $a0, $t0, 0x00ff
  // 0x0024198c: andi $v1, $t0, 0xff00
}
