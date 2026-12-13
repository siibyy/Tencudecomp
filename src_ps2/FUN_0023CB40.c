// Tenchu Wrath of Heaven PS2 - FUN_0023CB40 size 64
int FUN_0023CB40(){
  // 0x0023cb40: addiu $sp, $sp, -144
  // 0x0023cb44: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023cb48: VU/COP2 0x7fb00000
  // 0x0023cb4c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023cb50: sll $v0, $a1, 1
  // 0x0023cb54: addu $v0, $v0, $a1
  // 0x0023cb58: sll $v1, $v0, 1
  // 0x0023cb5c: lw $v0, 1168($a0)
  // 0x0023cb60: addu $v0, $v0, $v1
  // 0x0023cb64: unknown op=0x25 raw=0x94450002
  // 0x0023cb68: unknown op=0x25 raw=0x94470000
  // 0x0023cb6c: addiu $a0, $sp, 96
  // 0x0023cb70: addiu $a2, $s0, 160
  // 0x0023cb74: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x0023cb78: jal 0x00267be0
  // 0x0023cb7c: nop
}
