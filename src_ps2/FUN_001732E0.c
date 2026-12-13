// Tenchu Wrath of Heaven PS2 - FUN_001732E0 size 64
int FUN_001732E0(){
  // 0x001732e0: addiu $sp, $sp, -48
  // 0x001732e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001732e8: VU/COP2 0x7fb10010
  // 0x001732ec: VU/COP2 0x7fb00000
  // 0x001732f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001732f4: lui $at, 0x0050
  // 0x001732f8: lw $a0, 4472($at)
  // 0x001732fc: addiu $a1, $zero, 1
  // 0x00173300: jal 0x00240640
  // 0x00173304: nop
  // 0x00173308: lw $a0, -28464($gp)
  // 0x0017330c: jal 0x002b5e30
  // 0x00173310: nop
  // 0x00173314: sw $v0, -28464($gp)
  // 0x00173318: lw $a0, -28464($gp)
  // 0x0017331c: daddu $a1, $zero, $zero // 64-bit PS2
}
