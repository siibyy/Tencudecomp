// Tenchu Wrath of Heaven PS2 - FUN_002F22F0 size 64
int FUN_002F22F0(){
  // 0x002f22f0: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x002f22f4: beq $zero, $zero, -> 0x002f23ac
  // 0x002f22f8: nop
  // 0x002f22fc: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002f2300: beq $zero, $zero, -> 0x002f236c
  // 0x002f2304: nop
  // 0x002f2308: sll $a3, $a2, 1
  // 0x002f230c: sll $a0, $v1, 4
  // 0x002f2310: addu $a0, $a0, $v1
  // 0x002f2314: sll $t0, $a0, 2
  // 0x002f2318: lui $a0, 0x0187
  // 0x002f231c: addiu $a0, $a0, 10908
  // 0x002f2320: addu $a0, $a0, $t0
  // 0x002f2324: addu $a0, $a3, $a0
  // 0x002f2328: unknown op=0x20 raw=0x80850000
  // 0x002f232c: lui $a0, 0x0187
}
