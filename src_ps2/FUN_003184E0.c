// Tenchu Wrath of Heaven PS2 - FUN_003184E0 size 64
int FUN_003184E0(){
  // 0x003184e0: addiu $sp, $sp, -16
  // 0x003184e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x003184e8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x003184ec: lw $a1, 144($a0)
  // 0x003184f0: beq $a1, $zero, -> 0x0031857c
  // 0x003184f4: nop
  // 0x003184f8: unknown op=0x20 raw=0x8083008a
  // 0x003184fc: beq $v1, $zero, -> 0x0031857c
  // 0x00318500: nop
  // 0x00318504: unknown op=0x21 raw=0x84a40084
  // 0x00318508: addiu $v1, $zero, 10027
  // 0x0031850c: beq $a0, $v1, -> 0x0031856c
  // 0x00318510: nop
  // 0x00318514: addiu $v1, $zero, 10023
  // 0x00318518: beq $a0, $v1, -> 0x0031856c
  // 0x0031851c: nop
}
