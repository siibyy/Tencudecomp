// Tenchu Wrath of Heaven PS2 - FUN_0010A080 size 64
int FUN_0010A080(){
  // 0x0010a080: daddu $a3, $a1, $zero // 64-bit PS2
  // 0x0010a084: addiu $sp, $sp, -16
  // 0x0010a088: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0010a08c: sltiu $v0, $a0, 10
  // 0x0010a090: beq $v0, $zero, -> 0x0010a0fc
  // 0x0010a094: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0010a098: lui $t0, 0x0038
  // 0x0010a09c: sll $a2, $a0, 4
  // 0x0010a0a0: addiu $v0, $t0, -23592
  // 0x0010a0a4: ori $a0, $zero, 0xffff
