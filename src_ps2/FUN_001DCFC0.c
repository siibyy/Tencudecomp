// Tenchu Wrath of Heaven PS2 - FUN_001DCFC0 size 64
int FUN_001DCFC0(){
  // 0x001dcfc0: addiu $sp, $sp, -32
  // 0x001dcfc4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001dcfc8: VU/COP2 0x7fb00000
  // 0x001dcfcc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001dcfd0: lw $a0, -28464($gp)
  // 0x001dcfd4: jal 0x002b5e30
  // 0x001dcfd8: nop
  // 0x001dcfdc: sw $v0, -28464($gp)
  // 0x001dcfe0: lw $a0, -28464($gp)
  // 0x001dcfe4: addiu $a1, $zero, 1
  // 0x001dcfe8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001dcfec: jal 0x002b7550
  // 0x001dcff0: nop
  // 0x001dcff4: sw $v0, -28464($gp)
  // 0x001dcff8: lw $a0, -28464($gp)
  // 0x001dcffc: addiu $a1, $zero, 2
}
