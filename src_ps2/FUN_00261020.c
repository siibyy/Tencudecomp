// Tenchu Wrath of Heaven PS2 - FUN_00261020 size 64
int FUN_00261020(){
  // 0x00261020: unknown op=0x29 raw=0xa4850160
  // 0x00261024: unknown op=0x29 raw=0xa4860162
  // 0x00261028: unknown op=0x29 raw=0xa4870164
  // 0x0026102c: unknown op=0x29 raw=0xa4880166
  // 0x00261030: unknown op=0x25 raw=0x9485017e
  // 0x00261034: addiu $v1, $zero, 8
  // 0x00261038: beq $a1, $v1, -> 0x00261044
  // 0x0026103c: nop
  // 0x00261040: unknown op=0x29 raw=0xa489017e
  // 0x00261044: jr $ra
  // 0x00261048: nop
  // 0x0026104c: nop
  // 0x00261050: addiu $sp, $sp, -80
  // 0x00261054: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00261058: VU/COP2 0x7fb20030
  // 0x0026105c: VU/COP2 0x7fb10020
}
