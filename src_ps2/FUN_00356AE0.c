// Tenchu Wrath of Heaven PS2 - FUN_00356AE0 size 64
int FUN_00356AE0(){
  // 0x00356ae0: addiu $sp, $sp, -80
  // 0x00356ae4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00356ae8: VU/COP2 0x7fb20030
  // 0x00356aec: VU/COP2 0x7fb10020
  // 0x00356af0: VU/COP2 0x7fb00010
  // 0x00356af4: unknown op=0x39 raw=0xe7b40000
  // 0x00356af8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00356afc: addiu $a0, $s2, 32
  // 0x00356b00: jal 0x0024b550
  // 0x00356b04: nop
  // 0x00356b08: beq $v0, $zero, -> 0x00357260
  // 0x00356b0c: nop
  // 0x00356b10: addiu $a0, $zero, 6
  // 0x00356b14: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00356b18: jal 0x00240520
  // 0x00356b1c: nop
}
