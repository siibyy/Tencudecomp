// Tenchu Wrath of Heaven PS2 - FUN_001DBCD0 size 64
int FUN_001DBCD0(){
  // 0x001dbcd0: addiu $sp, $sp, -32
  // 0x001dbcd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001dbcd8: VU/COP2 0x7fb00000
  // 0x001dbcdc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001dbce0: lw $a0, -28464($gp)
  // 0x001dbce4: jal 0x002b5e30
  // 0x001dbce8: nop
  // 0x001dbcec: sw $v0, -28464($gp)
  // 0x001dbcf0: lw $a0, -28464($gp)
  // 0x001dbcf4: addiu $a1, $zero, 1
  // 0x001dbcf8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001dbcfc: jal 0x002b7550
  // 0x001dbd00: nop
  // 0x001dbd04: sw $v0, -28464($gp)
  // 0x001dbd08: lw $a0, -28464($gp)
  // 0x001dbd0c: addiu $a1, $zero, 2
}
