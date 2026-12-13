// Tenchu Wrath of Heaven PS2 - FUN_0023CD20 size 64
int FUN_0023CD20(){
  // 0x0023cd20: addiu $sp, $sp, -144
  // 0x0023cd24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0023cd28: VU/COP2 0x7fb20020
  // 0x0023cd2c: VU/COP2 0x7fb10010
  // 0x0023cd30: VU/COP2 0x7fb00000
  // 0x0023cd34: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0023cd38: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0023cd3c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0023cd40: sll $v0, $a1, 1
  // 0x0023cd44: addu $v0, $v0, $a1
  // 0x0023cd48: sll $v1, $v0, 1
  // 0x0023cd4c: lw $v0, 1168($a0)
  // 0x0023cd50: addu $v0, $v0, $v1
  // 0x0023cd54: unknown op=0x25 raw=0x94450002
  // 0x0023cd58: unknown op=0x25 raw=0x94470000
  // 0x0023cd5c: addiu $a0, $sp, 64
}
