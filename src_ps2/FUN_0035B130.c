// Tenchu Wrath of Heaven PS2 - FUN_0035B130 size 64
int FUN_0035B130(){
  // 0x0035b130: addiu $sp, $sp, -32
  // 0x0035b134: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0035b138: VU/COP2 0x7fb00000
  // 0x0035b13c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0035b140: jal 0x00173f00
  // 0x0035b144: nop
  // 0x0035b148: unknown op=0x0a raw=0x28430002
  // 0x0035b14c: bne $v1, $zero, -> 0x0035b210
  // 0x0035b150: nop
  // 0x0035b154: lw $a0, -28464($gp)
  // 0x0035b158: jal 0x002b5e30
  // 0x0035b15c: nop
  // 0x0035b160: sw $v0, -28464($gp)
  // 0x0035b164: lw $a0, -28464($gp)
  // 0x0035b168: addiu $a1, $zero, 1
  // 0x0035b16c: daddu $a2, $zero, $zero // 64-bit PS2
}
