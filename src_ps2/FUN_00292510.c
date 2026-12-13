// Tenchu Wrath of Heaven PS2 - FUN_00292510 size 64
int FUN_00292510(){
  // 0x00292510: addiu $sp, $sp, -336
  // 0x00292514: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00292518: VU/COP2 0x7fb10010
  // 0x0029251c: VU/COP2 0x7fb00000
  // 0x00292520: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00292524: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00292528: lw $v0, 168($a0)
  // 0x0029252c: lq $t0, 32($v0) // PS2 128-bit
  // 0x00292530: VU/COP2 0x7c880020
  // 0x00292534: unknown op=0x31 raw=0xc4810024
  // 0x00292538: lui $v0, 0xc2c8
  // 0x0029253c: unknown op=0x11 raw=0x44820000
  // 0x00292540: nop
  // 0x00292544: unknown op=0x11 raw=0x46000800
  // 0x00292548: unknown op=0x39 raw=0xe4800024
  // 0x0029254c: addiu $a2, $sp, 48
}
