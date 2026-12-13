// Tenchu Wrath of Heaven PS2 - FUN_001094F8 size 64
int FUN_001094F8(){
  // 0x001094f8: addiu $sp, $sp, -64
  // 0x001094fc: addiu $a1, $zero, 320
  // 0x00109500: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00109504: lui $v0, 0x0fff
  // 0x00109508: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010950c: lui $s2, 0x0050
  // 0x00109510: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00109514: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00109518: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010951c: addiu $a0, $s2, -30592
  // 0x00109520: ori $v0, $v0, 0xffff
  // 0x00109524: daddu $t3, $zero, $zero // 64-bit PS2
  // 0x00109528: lw $t8, 2064($s0)
  // 0x0010952c: unknown op=0x00 raw=0x00822024
  // 0x00109530: unknown op=0x00 raw=0x03051818
  // 0x00109534: addu $a1, $v1, $s0
}
