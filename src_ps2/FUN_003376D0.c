// Tenchu Wrath of Heaven PS2 - FUN_003376D0 size 64
int FUN_003376D0(){
  // 0x003376d0: addiu $sp, $sp, -256
  // 0x003376d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003376d8: VU/COP2 0x7fb30030
  // 0x003376dc: VU/COP2 0x7fb20020
  // 0x003376e0: VU/COP2 0x7fb10010
  // 0x003376e4: VU/COP2 0x7fb00000
  // 0x003376e8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003376ec: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x003376f0: lw $v1, -28608($gp)
  // 0x003376f4: addiu $v1, $v1, 112
  // 0x003376f8: unknown op=0x36 raw=0xd8640000
  // 0x003376fc: unknown op=0x36 raw=0xd8650010
  // 0x00337700: unknown op=0x36 raw=0xd8660020
  // 0x00337704: unknown op=0x36 raw=0xd8670030
  // 0x00337708: addiu $v1, $zero, 320
  // 0x0033770c: sw $v1, 224($sp)
}
