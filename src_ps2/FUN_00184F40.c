// Tenchu Wrath of Heaven PS2 - FUN_00184F40 size 64
int FUN_00184F40(){
  // 0x00184f40: addiu $sp, $sp, -64
  // 0x00184f44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00184f48: VU/COP2 0x7fb20020
  // 0x00184f4c: VU/COP2 0x7fb10010
  // 0x00184f50: VU/COP2 0x7fb00000
  // 0x00184f54: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00184f58: addiu $s1, $zero, 1
  // 0x00184f5c: unknown op=0x21 raw=0x8483007c
  // 0x00184f60: beq $v1, $zero, -> 0x00185090
  // 0x00184f64: nop
  // 0x00184f68: lw $a0, -28464($gp)
  // 0x00184f6c: jal 0x002b5e30
  // 0x00184f70: nop
  // 0x00184f74: sw $v0, -28464($gp)
  // 0x00184f78: lw $a0, -28464($gp)
  // 0x00184f7c: daddu $a1, $s1, $zero // 64-bit PS2
}
