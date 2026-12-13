// Tenchu Wrath of Heaven PS2 - FUN_0032E2E0 size 64
int FUN_0032E2E0(){
  // 0x0032e2e0: addiu $sp, $sp, -64
  // 0x0032e2e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032e2e8: VU/COP2 0x7fb20020
  // 0x0032e2ec: VU/COP2 0x7fb10010
  // 0x0032e2f0: VU/COP2 0x7fb00000
  // 0x0032e2f4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032e2f8: addiu $s1, $zero, 1
  // 0x0032e2fc: unknown op=0x21 raw=0x848301ca
  // 0x0032e300: unknown op=0x0a raw=0x28610065
  // 0x0032e304: beq $at, $zero, -> 0x0032e420
  // 0x0032e308: nop
  // 0x0032e30c: lw $a0, -28464($gp)
  // 0x0032e310: jal 0x002b5e30
  // 0x0032e314: nop
  // 0x0032e318: sw $v0, -28464($gp)
  // 0x0032e31c: lw $a0, -28464($gp)
}
