// Tenchu Wrath of Heaven PS2 - FUN_002DE010 size 64
int FUN_002DE010(){
  // 0x002de010: addiu $sp, $sp, -32
  // 0x002de014: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002de018: VU/COP2 0x7fb00000
  // 0x002de01c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002de020: sll $v0, $a0, 5
  // 0x002de024: addu $v1, $a3, $v0
  // 0x002de028: lq $v0, 0($v1) // PS2 128-bit
  // 0x002de02c: VU/COP2 0x7cc20000
  // 0x002de030: lq $v0, 16($v1) // PS2 128-bit
  // 0x002de034: VU/COP2 0x7cc20020
  // 0x002de038: sll $v0, $a1, 5
  // 0x002de03c: addu $v1, $a3, $v0
  // 0x002de040: lq $v0, 0($v1) // PS2 128-bit
  // 0x002de044: VU/COP2 0x7cc20010
  // 0x002de048: lq $v0, 16($v1) // PS2 128-bit
  // 0x002de04c: VU/COP2 0x7cc20030
}
