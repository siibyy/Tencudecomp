// Tenchu Wrath of Heaven PS2 - FUN_002D0FF0 size 64
int FUN_002D0FF0(){
  // 0x002d0ff0: addiu $sp, $sp, -32
  // 0x002d0ff4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002d0ff8: VU/COP2 0x7fb00000
  // 0x002d0ffc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002d1000: lw $v1, -27796($gp)
  // 0x002d1004: addiu $v0, $zero, 2
  // 0x002d1008: beq $v1, $v0, -> 0x002d1240
  // 0x002d100c: nop
  // 0x002d1010: addiu $v0, $zero, 1
  // 0x002d1014: beq $v1, $v0, -> 0x002d122c
  // 0x002d1018: nop
  // 0x002d101c: beq $v1, $zero, -> 0x002d102c
  // 0x002d1020: nop
  // 0x002d1024: beq $zero, $zero, -> 0x002d1244
  // 0x002d1028: nop
  // 0x002d102c: unknown op=0x28 raw=0xa3809364
}
