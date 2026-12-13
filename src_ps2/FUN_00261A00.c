// Tenchu Wrath of Heaven PS2 - FUN_00261A00 size 64
int FUN_00261A00(){
  // 0x00261a00: addiu $sp, $sp, -64
  // 0x00261a04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00261a08: VU/COP2 0x7fb20020
  // 0x00261a0c: VU/COP2 0x7fb10010
  // 0x00261a10: VU/COP2 0x7fb00000
  // 0x00261a14: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00261a18: lw $a1, 364($a0)
  // 0x00261a1c: lui $v1, 0x6d57
  // 0x00261a20: ori $v1, $v1, 0x454e
  // 0x00261a24: bne $a1, $v1, -> 0x00261a3c
  // 0x00261a28: nop
  // 0x00261a2c: jal 0x00265fb0
  // 0x00261a30: nop
  // 0x00261a34: beq $zero, $zero, -> 0x00261b20
  // 0x00261a38: nop
  // 0x00261a3c: lw $v1, 36($s1)
}
