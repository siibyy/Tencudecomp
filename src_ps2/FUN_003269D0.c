// Tenchu Wrath of Heaven PS2 - FUN_003269D0 size 64
int FUN_003269D0(){
  // 0x003269d0: addiu $sp, $sp, -272
  // 0x003269d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x003269d8: VU/COP2 0x7fb40040
  // 0x003269dc: VU/COP2 0x7fb30030
  // 0x003269e0: VU/COP2 0x7fb20020
  // 0x003269e4: VU/COP2 0x7fb10010
  // 0x003269e8: VU/COP2 0x7fb00000
  // 0x003269ec: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x003269f0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003269f4: addiu $s0, $zero, 4
  // 0x003269f8: lw $v1, 32($a0)
  // 0x003269fc: addu $v1, $a1, $v1
  // 0x00326a00: unknown op=0x24 raw=0x9064017c
  // 0x00326a04: addiu $v1, $zero, 2
  // 0x00326a08: bne $a0, $v1, -> 0x00326a14
  // 0x00326a0c: nop
}
