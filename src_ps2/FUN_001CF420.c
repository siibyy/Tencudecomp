// Tenchu Wrath of Heaven PS2 - FUN_001CF420 size 64
int FUN_001CF420(){
  // 0x001cf420: addiu $sp, $sp, -80
  // 0x001cf424: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001cf428: VU/COP2 0x7fb20020
  // 0x001cf42c: VU/COP2 0x7fb10010
  // 0x001cf430: VU/COP2 0x7fb00000
  // 0x001cf434: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001cf438: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001cf43c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001cf440: beq $zero, $zero, -> 0x001cf794
  // 0x001cf444: nop
  // 0x001cf448: sll $v0, $s0, 1
  // 0x001cf44c: addu $v0, $v0, $s1
  // 0x001cf450: unknown op=0x21 raw=0x84431068
  // 0x001cf454: addiu $v0, $zero, 1
  // 0x001cf458: beq $v1, $v0, -> 0x001cf6b8
  // 0x001cf45c: nop
}
