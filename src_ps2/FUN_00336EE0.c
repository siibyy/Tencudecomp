// Tenchu Wrath of Heaven PS2 - FUN_00336EE0 size 64
int FUN_00336EE0(){
  // 0x00336ee0: addiu $sp, $sp, -32
  // 0x00336ee4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00336ee8: VU/COP2 0x7fb00000
  // 0x00336eec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00336ef0: lui $a0, 0x0033
  // 0x00336ef4: addiu $a0, $a0, 28640
  // 0x00336ef8: addiu $a1, $zero, 23000
  // 0x00336efc: addiu $a2, $zero, 2272
  // 0x00336f00: lui $a3, 0x0047
  // 0x00336f04: addiu $a3, $a3, 28616
  // 0x00336f08: jal 0x002e37c0
  // 0x00336f0c: nop
  // 0x00336f10: beq $v0, $zero, -> 0x00336fbc
  // 0x00336f14: nop
  // 0x00336f18: lui $v1, 0x0033
  // 0x00336f1c: addiu $v1, $v1, 28880
}
