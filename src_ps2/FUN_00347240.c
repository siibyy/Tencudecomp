// Tenchu Wrath of Heaven PS2 - FUN_00347240 size 64
int FUN_00347240(){
  // 0x00347240: addiu $sp, $sp, -80
  // 0x00347244: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00347248: VU/COP2 0x7fb30030
  // 0x0034724c: VU/COP2 0x7fb20020
  // 0x00347250: VU/COP2 0x7fb10010
  // 0x00347254: VU/COP2 0x7fb00000
  // 0x00347258: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0034725c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00347260: addiu $s0, $zero, 1
  // 0x00347264: lw $a0, -28464($gp)
  // 0x00347268: jal 0x002b5e30
  // 0x0034726c: nop
  // 0x00347270: sw $v0, -28464($gp)
  // 0x00347274: lw $a0, -28464($gp)
  // 0x00347278: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0034727c: daddu $a2, $zero, $zero // 64-bit PS2
}
