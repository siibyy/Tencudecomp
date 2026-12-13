// Tenchu Wrath of Heaven PS2 - FUN_003137F0 size 64
int FUN_003137F0(){
  // 0x003137f0: addiu $sp, $sp, -112
  // 0x003137f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003137f8: VU/COP2 0x7fb00000
  // 0x003137fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00313800: unknown op=0x21 raw=0x848300ba
  // 0x00313804: unknown op=0x0b raw=0x2c610009
  // 0x00313808: beq $at, $zero, -> 0x00313d10
  // 0x0031380c: nop
  // 0x00313810: lui $a1, 0x0047
  // 0x00313814: addiu $a1, $a1, 27744
  // 0x00313818: sll $v1, $v1, 2
  // 0x0031381c: addu $v1, $v1, $a1
  // 0x00313820: lw $v1, 0($v1)
  // 0x00313824: jr $v1
  // 0x00313828: nop
  // 0x0031382c: lw $v1, 172($s0)
}
