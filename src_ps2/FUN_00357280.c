// Tenchu Wrath of Heaven PS2 - FUN_00357280 size 64
int FUN_00357280(){
  // 0x00357280: addiu $sp, $sp, -3328
  // 0x00357284: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00357288: VU/COP2 0x7fb10010
  // 0x0035728c: VU/COP2 0x7fb00000
  // 0x00357290: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00357294: lw $a0, -28464($gp)
  // 0x00357298: addiu $a1, $zero, 3
  // 0x0035729c: jal 0x002b7050
  // 0x003572a0: nop
  // 0x003572a4: sw $v0, -28464($gp)
  // 0x003572a8: addiu $v0, $zero, 64
  // 0x003572ac: sw $v0, 320($sp)
  // 0x003572b0: addiu $a2, $sp, 48
  // 0x003572b4: lui $v0, 0x0164
  // 0x003572b8: addiu $v0, $v0, -23136
  // 0x003572bc: lq $t0, 0($v0) // PS2 128-bit
}
