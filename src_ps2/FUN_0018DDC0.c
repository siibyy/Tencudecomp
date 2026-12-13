// Tenchu Wrath of Heaven PS2 - FUN_0018DDC0 size 64
int FUN_0018DDC0(){
  // 0x0018ddc0: addiu $sp, $sp, -32
  // 0x0018ddc4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0018ddc8: VU/COP2 0x7fb00000
  // 0x0018ddcc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018ddd0: unknown op=0x21 raw=0x8483003a
  // 0x0018ddd4: beq $v1, $zero, -> 0x0018de80
  // 0x0018ddd8: nop
  // 0x0018dddc: lw $a0, -28464($gp)
  // 0x0018dde0: jal 0x002b5e30
  // 0x0018dde4: nop
  // 0x0018dde8: sw $v0, -28464($gp)
  // 0x0018ddec: lw $a0, -28464($gp)
  // 0x0018ddf0: addiu $a1, $zero, 1
  // 0x0018ddf4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0018ddf8: jal 0x002b7550
  // 0x0018ddfc: nop
}
