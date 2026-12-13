// Tenchu Wrath of Heaven PS2 - FUN_003564F0 size 64
int FUN_003564F0(){
  // 0x003564f0: addiu $sp, $sp, -128
  // 0x003564f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003564f8: VU/COP2 0x7fb20020
  // 0x003564fc: VU/COP2 0x7fb10010
  // 0x00356500: VU/COP2 0x7fb00000
  // 0x00356504: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00356508: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0035650c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00356510: addiu $a0, $sp, 64
  // 0x00356514: lui $a1, 0x0164
  // 0x00356518: addiu $a1, $a1, -23136
  // 0x0035651c: unknown op=0x31 raw=0xc4cc0000
  // 0x00356520: jal 0x00104158
  // 0x00356524: nop
  // 0x00356528: addiu $a0, $sp, 64
  // 0x0035652c: daddu $a1, $a0, $zero // 64-bit PS2
}
