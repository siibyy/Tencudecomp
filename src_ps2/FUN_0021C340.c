// Tenchu Wrath of Heaven PS2 - FUN_0021C340 size 64
int FUN_0021C340(){
  // 0x0021c340: addiu $sp, $sp, -48
  // 0x0021c344: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021c348: VU/COP2 0x7fb00010
  // 0x0021c34c: unknown op=0x39 raw=0xe7b50004
  // 0x0021c350: unknown op=0x39 raw=0xe7b40000
  // 0x0021c354: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021c358: lw $a1, 1264($a0)
  // 0x0021c35c: lw $a0, -28756($gp)
  // 0x0021c360: lui $v1, 0x0400
  // 0x0021c364: unknown op=0x00 raw=0x00831824
  // 0x0021c368: beq $v1, $zero, -> 0x0021c604
  // 0x0021c36c: nop
  // 0x0021c370: lw $a0, 1224($s0)
  // 0x0021c374: lui $v1, 0x8000
  // 0x0021c378: unknown op=0x00 raw=0x00831824
  // 0x0021c37c: bne $v1, $zero, -> 0x0021c420
}
