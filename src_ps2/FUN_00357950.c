// Tenchu Wrath of Heaven PS2 - FUN_00357950 size 64
int FUN_00357950(){
  // 0x00357950: addiu $sp, $sp, -528
  // 0x00357954: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00357958: VU/COP2 0x7fb30030
  // 0x0035795c: VU/COP2 0x7fb20020
  // 0x00357960: VU/COP2 0x7fb10010
  // 0x00357964: VU/COP2 0x7fb00000
  // 0x00357968: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0035796c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00357970: lw $a0, -28464($gp)
  // 0x00357974: addiu $a1, $zero, 2
  // 0x00357978: jal 0x002b6e40
  // 0x0035797c: nop
  // 0x00357980: sw $v0, -28464($gp)
  // 0x00357984: addiu $v1, $zero, 320
  // 0x00357988: sw $v1, 352($sp)
  // 0x0035798c: lw $v1, -28608($gp)
}
