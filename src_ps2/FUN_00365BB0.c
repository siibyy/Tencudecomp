// Tenchu Wrath of Heaven PS2 - FUN_00365BB0 size 64
int FUN_00365BB0(){
  // 0x00365bb0: addiu $sp, $sp, -32
  // 0x00365bb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00365bb8: VU/COP2 0x7fb00000
  // 0x00365bbc: lui $a0, 0x0036
  // 0x00365bc0: addiu $a0, $a0, 23600
  // 0x00365bc4: addiu $a1, $zero, 23000
  // 0x00365bc8: addiu $a2, $zero, 48
  // 0x00365bcc: lui $a3, 0x0047
  // 0x00365bd0: addiu $a3, $a3, 29704
  // 0x00365bd4: jal 0x002e37c0
  // 0x00365bd8: nop
  // 0x00365bdc: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00365be0: beq $s0, $zero, -> 0x00365c08
  // 0x00365be4: nop
  // 0x00365be8: lui $v0, 0x0036
  // 0x00365bec: addiu $v0, $v0, 23808
}
