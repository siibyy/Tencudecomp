// Tenchu Wrath of Heaven PS2 - FUN_00102AD8 size 64
int FUN_00102AD8(){
  // 0x00102ad8: COP2 VU 0x4842e000 // Vector Unit PS2
  // 0x00102adc: ori $v0, $v0, 0x0200
  // 0x00102ae0: COP2 VU 0x48c2e000 // Vector Unit PS2
  // 0x00102ae4: jr $ra
  // 0x00102ae8: nop
  // 0x00102aec: nop
  // 0x00102af0: addiu $sp, $sp, -32
  // 0x00102af4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00102af8: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00102afc: jal 0x00102c20
  // 0x00102b00: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00102b04: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x00102b08: sltiu $v0, $v1, 5
  // 0x00102b0c: beq $v0, $zero, -> 0x00102b3c
  // 0x00102b10: lui $v0, 0x0047
  // 0x00102b14: sll $v1, $v1, 2
}
