// Tenchu Wrath of Heaven PS2 - FUN_00318080 size 64
int FUN_00318080(){
  // 0x00318080: addiu $sp, $sp, -64
  // 0x00318084: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00318088: VU/COP2 0x7fb20020
  // 0x0031808c: VU/COP2 0x7fb10010
  // 0x00318090: VU/COP2 0x7fb00000
  // 0x00318094: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00318098: lw $s0, -31048($gp)
  // 0x0031809c: addiu $s1, $zero, 1
  // 0x003180a0: unknown op=0x21 raw=0x84820e86
  // 0x003180a4: sll $v1, $v0, 4
  // 0x003180a8: lw $v0, 3712($a0)
  // 0x003180ac: addu $a0, $v0, $v1
  // 0x003180b0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x003180b4: jal 0x0024ae30
  // 0x003180b8: nop
  // 0x003180bc: unknown op=0x00 raw=0x0002163c
}
