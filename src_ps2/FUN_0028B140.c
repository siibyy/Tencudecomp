// Tenchu Wrath of Heaven PS2 - FUN_0028B140 size 64
int FUN_0028B140(){
  // 0x0028b140: addiu $sp, $sp, -48
  // 0x0028b144: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028b148: VU/COP2 0x7fb10010
  // 0x0028b14c: VU/COP2 0x7fb00000
  // 0x0028b150: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x0028b154: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x0028b158: lw $v0, -28060($gp)
  // 0x0028b15c: beq $v0, $zero, -> 0x0028b21c
  // 0x0028b160: nop
  // 0x0028b164: ori $v1, $zero, 0xcd80
  // 0x0028b168: addu $v1, $v0, $v1
