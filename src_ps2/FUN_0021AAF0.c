// Tenchu Wrath of Heaven PS2 - FUN_0021AAF0 size 64
int FUN_0021AAF0(){
  // 0x0021aaf0: addiu $sp, $sp, -112
  // 0x0021aaf4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0021aaf8: VU/COP2 0x7fb30040
  // 0x0021aafc: VU/COP2 0x7fb20030
  // 0x0021ab00: VU/COP2 0x7fb10020
  // 0x0021ab04: VU/COP2 0x7fb00010
  // 0x0021ab08: unknown op=0x39 raw=0xe7b40000
  // 0x0021ab0c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0021ab10: lui $v0, 0x7f7f
  // 0x0021ab14: ori $v0, $v0, 0xffee
  // 0x0021ab18: unknown op=0x11 raw=0x4482a000
  // 0x0021ab1c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0021ab20: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0021ab24: unknown op=0x25 raw=0x966204da
  // 0x0021ab28: sll $v1, $v0, 2
  // 0x0021ab2c: lw $v0, 1232($s3)
}
