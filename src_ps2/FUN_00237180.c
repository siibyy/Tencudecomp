// Tenchu Wrath of Heaven PS2 - FUN_00237180 size 64
int FUN_00237180(){
  // 0x00237180: addiu $sp, $sp, -80
  // 0x00237184: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00237188: VU/COP2 0x7fb10010
  // 0x0023718c: VU/COP2 0x7fb00000
  // 0x00237190: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00237194: lw $v1, 800($a0)
  // 0x00237198: addiu $v0, $zero, 80
  // 0x0023719c: bne $v1, $v0, -> 0x002371b0
  // 0x002371a0: nop
  // 0x002371a4: addiu $v0, $zero, 1
  // 0x002371a8: beq $zero, $zero, -> 0x002372e4
  // 0x002371ac: nop
  // 0x002371b0: unknown op=0x24 raw=0x9203039d
  // 0x002371b4: addiu $v0, $zero, 1
  // 0x002371b8: bne $v1, $v0, -> 0x002371c8
  // 0x002371bc: nop
}
