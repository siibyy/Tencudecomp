// Tenchu Wrath of Heaven PS2 - FUN_00351310 size 64
int FUN_00351310(){
  // 0x00351310: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00351314: beq $zero, $zero, -> 0x00351360
  // 0x00351318: nop
  // 0x0035131c: sll $v1, $a3, 3
  // 0x00351320: addu $v1, $v1, $a3
  // 0x00351324: sll $t0, $v1, 5
  // 0x00351328: addu $v1, $t0, $a1
  // 0x0035132c: unknown op=0x28 raw=0xa0600110
  // 0x00351330: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00351334: beq $zero, $zero, -> 0x00351350
  // 0x00351338: nop
  // 0x0035133c: nop
  // 0x00351340: addu $v1, $t0, $a1
  // 0x00351344: addu $v1, $a2, $v1
  // 0x00351348: unknown op=0x28 raw=0xa0600100
  // 0x0035134c: addiu $a2, $a2, 1
}
