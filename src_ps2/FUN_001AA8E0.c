// Tenchu Wrath of Heaven PS2 - FUN_001AA8E0 size 64
int FUN_001AA8E0(){
  // 0x001aa8e0: addiu $sp, $sp, -80
  // 0x001aa8e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001aa8e8: VU/COP2 0x7fb30030
  // 0x001aa8ec: VU/COP2 0x7fb20020
  // 0x001aa8f0: VU/COP2 0x7fb10010
  // 0x001aa8f4: VU/COP2 0x7fb00000
  // 0x001aa8f8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001aa8fc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001aa900: addiu $s0, $zero, 1
  // 0x001aa904: unknown op=0x21 raw=0x84a307fa
  // 0x001aa908: beq $v1, $zero, -> 0x001aaa10
  // 0x001aa90c: nop
  // 0x001aa910: lw $a0, -28464($gp)
  // 0x001aa914: jal 0x002b5e30
  // 0x001aa918: nop
  // 0x001aa91c: sw $v0, -28464($gp)
}
