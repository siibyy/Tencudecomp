// Tenchu Wrath of Heaven PS2 - FUN_002D2230 size 64
int FUN_002D2230(){
  // 0x002d2230: addiu $sp, $sp, -64
  // 0x002d2234: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002d2238: VU/COP2 0x7fb20020
  // 0x002d223c: VU/COP2 0x7fb10010
  // 0x002d2240: VU/COP2 0x7fb00000
  // 0x002d2244: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002d2248: sll $v0, $a0, 3
  // 0x002d224c: addu $v1, $v0, $a0
  // 0x002d2250: sll $v0, $v1, 2
  // 0x002d2254: unknown op=0x00 raw=0x00431023
  // 0x002d2258: sll $s1, $v0, 3
  // 0x002d225c: lui $v0, 0x0187
  // 0x002d2260: addiu $v0, $v0, 9520
  // 0x002d2264: addu $s0, $v0, $s1
  // 0x002d2268: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002d226c: daddu $a1, $zero, $zero // 64-bit PS2
}
