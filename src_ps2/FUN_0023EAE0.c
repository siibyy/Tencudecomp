// Tenchu Wrath of Heaven PS2 - FUN_0023EAE0 size 64
int FUN_0023EAE0(){
  // 0x0023eae0: addiu $sp, $sp, -16
  // 0x0023eae4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023eae8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023eaec: lw $a1, -28756($gp)
  // 0x0023eaf0: lui $v1, 0x0400
  // 0x0023eaf4: unknown op=0x00 raw=0x00a31824
  // 0x0023eaf8: beq $v1, $zero, -> 0x0023eb30
  // 0x0023eafc: nop
  // 0x0023eb00: lw $v1, 808($a0)
  // 0x0023eb04: unknown op=0x24 raw=0x90650000
  // 0x0023eb08: addiu $v1, $zero, 2
  // 0x0023eb0c: beq $a1, $v1, -> 0x0023eb30
  // 0x0023eb10: nop
  // 0x0023eb14: addiu $v1, $zero, 1
  // 0x0023eb18: beq $a1, $v1, -> 0x0023eb30
  // 0x0023eb1c: nop
}
