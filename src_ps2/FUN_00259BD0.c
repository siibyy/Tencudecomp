// Tenchu Wrath of Heaven PS2 - FUN_00259BD0 size 64
int FUN_00259BD0(){
  // 0x00259bd0: addiu $sp, $sp, -64
  // 0x00259bd4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00259bd8: VU/COP2 0x7fb20020
  // 0x00259bdc: VU/COP2 0x7fb10010
  // 0x00259be0: VU/COP2 0x7fb00000
  // 0x00259be4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00259be8: beq $zero, $zero, -> 0x00259d14
  // 0x00259bec: nop
  // 0x00259bf0: unknown op=0x21 raw=0x87839004
  // 0x00259bf4: addiu $v0, $zero, 1
  // 0x00259bf8: bne $v1, $v0, -> 0x00259c3c
  // 0x00259bfc: nop
  // 0x00259c00: lui $a0, 0x0013
  // 0x00259c04: addiu $a0, $a0, 2256
  // 0x00259c08: addiu $a1, $zero, 356
  // 0x00259c0c: addiu $a2, $zero, 656
}
