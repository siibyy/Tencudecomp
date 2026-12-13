// Tenchu Wrath of Heaven PS2 - FUN_00195260 size 64
int FUN_00195260(){
  // 0x00195260: addiu $sp, $sp, -48
  // 0x00195264: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00195268: VU/COP2 0x7fb10010
  // 0x0019526c: VU/COP2 0x7fb00000
  // 0x00195270: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00195274: addiu $a0, $zero, 5
  // 0x00195278: lui $a1, 0xff00
  // 0x0019527c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00195280: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00195284: jal 0x0017c010
  // 0x00195288: nop
  // 0x0019528c: lw $a0, -28464($gp)
  // 0x00195290: jal 0x002b5e30
  // 0x00195294: nop
  // 0x00195298: sw $v0, -28464($gp)
  // 0x0019529c: lw $a0, -28464($gp)
}
