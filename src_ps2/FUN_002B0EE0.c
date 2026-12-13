// Tenchu Wrath of Heaven PS2 - FUN_002B0EE0 size 64
int FUN_002B0EE0(){
  // 0x002b0ee0: addiu $sp, $sp, -32
  // 0x002b0ee4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b0ee8: VU/COP2 0x7fb00000
  // 0x002b0eec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b0ef0: jal 0x002b0e50
  // 0x002b0ef4: nop
  // 0x002b0ef8: sw $zero, 44($s0)
  // 0x002b0efc: unknown op=0x28 raw=0xa200005e
  // 0x002b0f00: unknown op=0x28 raw=0xa200005f
  // 0x002b0f04: sw $zero, 32($s0)
  // 0x002b0f08: sw $zero, 36($s0)
  // 0x002b0f0c: sw $zero, 40($s0)
  // 0x002b0f10: sw $zero, -28456($gp)
  // 0x002b0f14: lui $v1, 0x002b
  // 0x002b0f18: addiu $v1, $v1, 9872
  // 0x002b0f1c: sw $v1, 0($s0)
}
