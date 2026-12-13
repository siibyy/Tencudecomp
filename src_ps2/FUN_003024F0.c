// Tenchu Wrath of Heaven PS2 - FUN_003024F0 size 64
int FUN_003024F0(){
  // 0x003024f0: addiu $sp, $sp, -64
  // 0x003024f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003024f8: VU/COP2 0x7fb20020
  // 0x003024fc: VU/COP2 0x7fb10010
  // 0x00302500: VU/COP2 0x7fb00000
  // 0x00302504: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00302508: unknown op=0x25 raw=0x94830004
  // 0x0030250c: addiu $v0, $zero, 30
  // 0x00302510: bne $v1, $v0, -> 0x00302524
  // 0x00302514: nop
  // 0x00302518: addiu $s1, $zero, 2
  // 0x0030251c: beq $zero, $zero, -> 0x00302528
  // 0x00302520: nop
  // 0x00302524: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00302528: unknown op=0x24 raw=0x92420002
  // 0x0030252c: ori $v0, $v0, 0x0010
}
