// Tenchu Wrath of Heaven PS2 - FUN_001A3AC0 size 64
int FUN_001A3AC0(){
  // 0x001a3ac0: addiu $sp, $sp, -128
  // 0x001a3ac4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a3ac8: VU/COP2 0x7fb20020
  // 0x001a3acc: VU/COP2 0x7fb10010
  // 0x001a3ad0: VU/COP2 0x7fb00000
  // 0x001a3ad4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a3ad8: addiu $v0, $zero, 328
  // 0x001a3adc: sw $v0, 84($sp)
  // 0x001a3ae0: lw $a0, -28464($gp)
  // 0x001a3ae4: addiu $a1, $sp, 64
  // 0x001a3ae8: jal 0x002b6b10
  // 0x001a3aec: nop
  // 0x001a3af0: sw $v0, -28464($gp)
  // 0x001a3af4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001a3af8: beq $zero, $zero, -> 0x001a3e88
  // 0x001a3afc: nop
}
