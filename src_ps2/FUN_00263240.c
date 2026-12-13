// Tenchu Wrath of Heaven PS2 - FUN_00263240 size 64
int FUN_00263240(){
  // 0x00263240: addiu $sp, $sp, -112
  // 0x00263244: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00263248: VU/COP2 0x7fb50050
  // 0x0026324c: VU/COP2 0x7fb40040
  // 0x00263250: VU/COP2 0x7fb30030
  // 0x00263254: VU/COP2 0x7fb20020
  // 0x00263258: VU/COP2 0x7fb10010
  // 0x0026325c: VU/COP2 0x7fb00000
  // 0x00263260: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00263264: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x00263268: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0026326c: lw $v0, 40($a1)
  // 0x00263270: addu $s4, $a1, $v0
  // 0x00263274: addiu $v0, $s1, 1952
  // 0x00263278: sw $v0, 1936($a0)
  // 0x0026327c: lw $s2, 1936($a0)
}
