// Tenchu Wrath of Heaven PS2 - FUN_00265FB0 size 64
int FUN_00265FB0(){
  // 0x00265fb0: addiu $sp, $sp, -80
  // 0x00265fb4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00265fb8: VU/COP2 0x7fb30030
  // 0x00265fbc: VU/COP2 0x7fb20020
  // 0x00265fc0: VU/COP2 0x7fb10010
  // 0x00265fc4: VU/COP2 0x7fb00000
  // 0x00265fc8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00265fcc: lw $a1, 364($a0)
  // 0x00265fd0: lui $v1, 0x6d57
  // 0x00265fd4: ori $v1, $v1, 0x454e
  // 0x00265fd8: beq $a1, $v1, -> 0x00265ff0
  // 0x00265fdc: nop
  // 0x00265fe0: jal 0x00261a00
  // 0x00265fe4: nop
  // 0x00265fe8: beq $zero, $zero, -> 0x00266100
  // 0x00265fec: nop
}
