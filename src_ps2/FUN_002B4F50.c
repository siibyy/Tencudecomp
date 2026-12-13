// Tenchu Wrath of Heaven PS2 - FUN_002B4F50 size 64
int FUN_002B4F50(){
  // 0x002b4f50: addiu $sp, $sp, -48
  // 0x002b4f54: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b4f58: VU/COP2 0x7fb10010
  // 0x002b4f5c: VU/COP2 0x7fb00000
  // 0x002b4f60: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002b4f64: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002b4f68: addiu $a1, $zero, 342
  // 0x002b4f6c: addiu $a2, $zero, 1
  // 0x002b4f70: addiu $a3, $zero, 4
  // 0x002b4f74: jal 0x0017d690
  // 0x002b4f78: nop
  // 0x002b4f7c: sll $v1, $s1, 1
  // 0x002b4f80: addu $v1, $v1, $s1
  // 0x002b4f84: sll $a0, $v1, 4
  // 0x002b4f88: lui $v1, 0x004f
  // 0x002b4f8c: addiu $v1, $v1, 19392
}
