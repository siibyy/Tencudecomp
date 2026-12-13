// Tenchu Wrath of Heaven PS2 - FUN_002E0190 size 64
int FUN_002E0190(){
  // 0x002e0190: addiu $sp, $sp, -32
  // 0x002e0194: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e0198: VU/COP2 0x7fb00000
  // 0x002e019c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e01a0: lw $a0, -28464($gp)
  // 0x002e01a4: jal 0x002b5e30
  // 0x002e01a8: nop
  // 0x002e01ac: sw $v0, -28464($gp)
  // 0x002e01b0: lw $a0, -28464($gp)
  // 0x002e01b4: addiu $a1, $zero, 1
  // 0x002e01b8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002e01bc: jal 0x002b7550
  // 0x002e01c0: nop
  // 0x002e01c4: sw $v0, -28464($gp)
  // 0x002e01c8: lw $a0, -28464($gp)
  // 0x002e01cc: addiu $a1, $zero, 4
}
