// Tenchu Wrath of Heaven PS2 - FUN_00261050 size 64
int FUN_00261050(){
  // 0x00261050: addiu $sp, $sp, -80
  // 0x00261054: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00261058: VU/COP2 0x7fb20030
  // 0x0026105c: VU/COP2 0x7fb10020
  // 0x00261060: VU/COP2 0x7fb00010
  // 0x00261064: unknown op=0x39 raw=0xe7b50004
  // 0x00261068: unknown op=0x39 raw=0xe7b40000
  // 0x0026106c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00261070: unknown op=0x25 raw=0x948400d8
  // 0x00261074: addiu $v1, $zero, 35
  // 0x00261078: beq $a0, $v1, -> 0x00261314
  // 0x0026107c: nop
  // 0x00261080: addiu $v1, $zero, 54
  // 0x00261084: beq $a0, $v1, -> 0x002610c0
  // 0x00261088: nop
  // 0x0026108c: unknown op=0x25 raw=0x97848fb0
}
