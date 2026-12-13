// Tenchu Wrath of Heaven PS2 - FUN_00268AE0 size 64
int FUN_00268AE0(){
  // 0x00268ae0: addiu $sp, $sp, -16
  // 0x00268ae4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00268ae8: lw $v0, 4($a1)
  // 0x00268aec: addiu $v0, $v0, 2
  // 0x00268af0: unknown op=0x00 raw=0x0046082b
  // 0x00268af4: beq $at, $zero, -> 0x00268b18
  // 0x00268af8: nop
  // 0x00268afc: lw $v1, 80($a0)
  // 0x00268b00: lui $v0, 0x8000
  // 0x00268b04: or $v0, $v1, $v0
  // 0x00268b08: sw $v0, 80($a0)
  // 0x00268b0c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00268b10: beq $zero, $zero, -> 0x00268b5c
  // 0x00268b14: nop
  // 0x00268b18: unknown op=0x0b raw=0x2cc10002
  // 0x00268b1c: beq $at, $zero, -> 0x00268b40
}
