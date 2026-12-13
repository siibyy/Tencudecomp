// Tenchu Wrath of Heaven PS2 - FUN_001C8ED0 size 64
int FUN_001C8ED0(){
  // 0x001c8ed0: addiu $sp, $sp, -32
  // 0x001c8ed4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c8ed8: VU/COP2 0x7fb00000
  // 0x001c8edc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c8ee0: lw $a0, -28464($gp)
  // 0x001c8ee4: jal 0x002b5e30
  // 0x001c8ee8: nop
  // 0x001c8eec: sw $v0, -28464($gp)
  // 0x001c8ef0: lw $a0, -28464($gp)
  // 0x001c8ef4: addiu $a1, $zero, 1
  // 0x001c8ef8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001c8efc: jal 0x002b7550
  // 0x001c8f00: nop
  // 0x001c8f04: sw $v0, -28464($gp)
  // 0x001c8f08: lw $a0, -28464($gp)
  // 0x001c8f0c: addiu $a1, $zero, 4
}
