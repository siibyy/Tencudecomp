// Tenchu Wrath of Heaven PS2 - FUN_00379210 size 64
int FUN_00379210(){
  // 0x00379210: addiu $sp, $sp, -80
  // 0x00379214: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00379218: VU/COP2 0x7fb30030
  // 0x0037921c: VU/COP2 0x7fb20020
  // 0x00379220: VU/COP2 0x7fb10010
  // 0x00379224: VU/COP2 0x7fb00000
  // 0x00379228: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0037922c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00379230: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00379234: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00379238: beq $zero, $zero, -> 0x00379574
  // 0x0037923c: nop
  // 0x00379240: sll $v1, $s0, 1
  // 0x00379244: addu $v1, $v1, $s2
  // 0x00379248: unknown op=0x21 raw=0x84640290
  // 0x0037924c: addiu $v1, $zero, 1
}
