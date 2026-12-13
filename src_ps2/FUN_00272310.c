// Tenchu Wrath of Heaven PS2 - FUN_00272310 size 64
int FUN_00272310(){
  // 0x00272310: addiu $sp, $sp, -32
  // 0x00272314: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00272318: VU/COP2 0x7fb00000
  // 0x0027231c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00272320: unknown op=0x21 raw=0x848302f2
  // 0x00272324: addiu $v0, $zero, 2
  // 0x00272328: beq $v1, $v0, -> 0x002723bc
  // 0x0027232c: nop
  // 0x00272330: addiu $v0, $zero, 1
  // 0x00272334: beq $v1, $v0, -> 0x002723c8
  // 0x00272338: nop
  // 0x0027233c: beq $v1, $zero, -> 0x0027234c
  // 0x00272340: nop
  // 0x00272344: beq $zero, $zero, -> 0x002723c8
  // 0x00272348: nop
  // 0x0027234c: addiu $v0, $zero, 116
}
