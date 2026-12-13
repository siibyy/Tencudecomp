// Tenchu Wrath of Heaven PS2 - FUN_002F2160 size 64
int FUN_002F2160(){
  // 0x002f2160: addiu $sp, $sp, -32
  // 0x002f2164: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f2168: VU/COP2 0x7fb00000
  // 0x002f216c: lw $s0, -28616($gp)
  // 0x002f2170: sll $v1, $a0, 5
  // 0x002f2174: lui $v0, 0x0044
  // 0x002f2178: addiu $v0, $v0, 9760
  // 0x002f217c: addu $a1, $v0, $v1
  // 0x002f2180: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f2184: jal 0x002e12d0
  // 0x002f2188: nop
  // 0x002f218c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f2190: addiu $a1, $zero, 2
  // 0x002f2194: jal 0x002b5b30
  // 0x002f2198: nop
  // 0x002f219c: lw $v0, 48($s0)
}
