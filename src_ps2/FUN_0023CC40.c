// Tenchu Wrath of Heaven PS2 - FUN_0023CC40 size 64
int FUN_0023CC40(){
  // 0x0023cc40: addiu $sp, $sp, -112
  // 0x0023cc44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023cc48: VU/COP2 0x7fb00000
  // 0x0023cc4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023cc50: sll $v0, $a1, 1
  // 0x0023cc54: addu $v0, $v0, $a1
  // 0x0023cc58: sll $v1, $v0, 1
  // 0x0023cc5c: lw $v0, 812($a0)
  // 0x0023cc60: addu $v0, $v0, $v1
  // 0x0023cc64: unknown op=0x25 raw=0x94450002
  // 0x0023cc68: unknown op=0x25 raw=0x94470000
  // 0x0023cc6c: addiu $a0, $sp, 96
  // 0x0023cc70: addiu $a2, $s0, 160
  // 0x0023cc74: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x0023cc78: jal 0x00267be0
  // 0x0023cc7c: nop
}
