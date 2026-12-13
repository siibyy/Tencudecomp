// Tenchu Wrath of Heaven PS2 - FUN_002B7450 size 64
int FUN_002B7450(){
  // 0x002b7450: addiu $sp, $sp, -32
  // 0x002b7454: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b7458: VU/COP2 0x7fb00000
  // 0x002b745c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b7460: addiu $a1, $zero, 5
  // 0x002b7464: lui $a2, 0x1000
  // 0x002b7468: addiu $a3, $zero, 14
  // 0x002b746c: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002b7470: jal 0x002b5bd0
  // 0x002b7474: nop
  // 0x002b7478: addiu $v1, $zero, 1
  // 0x002b747c: lw $v0, -28784($gp)
  // 0x002b7480: unknown op=0x00 raw=0x00621823
  // 0x002b7484: sll $v0, $v1, 2
  // 0x002b7488: addu $v0, $v0, $v1
  // 0x002b748c: sll $v1, $v0, 3
}
