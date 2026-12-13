// Tenchu Wrath of Heaven PS2 - FUN_0021F4F0 size 64
int FUN_0021F4F0(){
  // 0x0021f4f0: addiu $sp, $sp, -32
  // 0x0021f4f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0021f4f8: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x0021f4fc: addiu $v0, $zero, 1
  // 0x0021f500: lui $at, 0x0059
  // 0x0021f504: unknown op=0x28 raw=0xa022eb3a
  // 0x0021f508: unknown op=0x21 raw=0x87839004
  // 0x0021f50c: addiu $v0, $zero, 18
  // 0x0021f510: beq $v1, $v0, -> 0x0021f58c
  // 0x0021f514: nop
  // 0x0021f518: addiu $v0, $zero, 4
  // 0x0021f51c: beq $v1, $v0, -> 0x0021f560
  // 0x0021f520: nop
  // 0x0021f524: beq $v1, $zero, -> 0x0021f534
  // 0x0021f528: nop
  // 0x0021f52c: beq $zero, $zero, -> 0x0021f5b4
}
