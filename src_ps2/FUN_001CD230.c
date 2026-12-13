// Tenchu Wrath of Heaven PS2 - FUN_001CD230 size 64
int FUN_001CD230(){
  // 0x001cd230: addiu $sp, $sp, -48
  // 0x001cd234: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cd238: VU/COP2 0x7fb10010
  // 0x001cd23c: VU/COP2 0x7fb00000
  // 0x001cd240: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001cd244: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001cd248: sll $v1, $a2, 4
  // 0x001cd24c: lui $v0, 0x0039
  // 0x001cd250: addiu $v0, $v0, 15456
  // 0x001cd254: addu $a0, $v0, $v1
  // 0x001cd258: lw $v0, -28576($gp)
  // 0x001cd25c: addiu $a1, $v0, 64
  // 0x001cd260: jal 0x00151f30
  // 0x001cd264: nop
  // 0x001cd268: lui $v1, 0x4b09
  // 0x001cd26c: ori $v1, $v1, 0x5440
}
