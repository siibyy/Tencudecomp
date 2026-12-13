// Tenchu Wrath of Heaven PS2 - FUN_00217100 size 64
int FUN_00217100(){
  // 0x00217100: addiu $sp, $sp, -32
  // 0x00217104: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00217108: VU/COP2 0x7fb00000
  // 0x0021710c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00217110: unknown op=0x24 raw=0x9082039d
  // 0x00217114: addiu $a1, $zero, 1
  // 0x00217118: bne $v0, $a1, -> 0x00217364
  // 0x0021711c: nop
  // 0x00217120: addiu $v0, $zero, 43
  // 0x00217124: sw $v0, 760($s0)
  // 0x00217128: lw $v1, 788($s0)
  // 0x0021712c: lui $v0, 0x0200
  // 0x00217130: ori $v0, $v0, 0x2880
  // 0x00217134: or $v0, $v1, $v0
  // 0x00217138: sw $v0, 788($s0)
  // 0x0021713c: addiu $v0, $zero, 640
}
