// Tenchu Wrath of Heaven PS2 - FUN_003780C0 size 64
int FUN_003780C0(){
  // 0x003780c0: addiu $sp, $sp, -224
  // 0x003780c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003780c8: VU/COP2 0x7fb10010
  // 0x003780cc: VU/COP2 0x7fb00000
  // 0x003780d0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003780d4: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x003780d8: unknown op=0x21 raw=0x84a30008
  // 0x003780dc: beq $v1, $zero, -> 0x0037825c
  // 0x003780e0: nop
  // 0x003780e4: lw $v0, -28608($gp)
  // 0x003780e8: addiu $v0, $v0, 112
  // 0x003780ec: unknown op=0x36 raw=0xd8440000
  // 0x003780f0: unknown op=0x36 raw=0xd8450010
  // 0x003780f4: unknown op=0x36 raw=0xd8460020
  // 0x003780f8: unknown op=0x36 raw=0xd8470030
  // 0x003780fc: addiu $v0, $zero, 320
}
