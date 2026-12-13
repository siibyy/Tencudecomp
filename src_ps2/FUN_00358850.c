// Tenchu Wrath of Heaven PS2 - FUN_00358850 size 64
int FUN_00358850(){
  // 0x00358850: addiu $sp, $sp, -32
  // 0x00358854: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00358858: lw $v1, -28456($gp)
  // 0x0035885c: andi $v1, $v1, 0x0001
  // 0x00358860: bne $v1, $zero, -> 0x003588a4
  // 0x00358864: nop
  // 0x00358868: lh $a1, 36($a0)
  // 0x0035886c: lui $at, 0x0050
  // 0x00358870: lb $v1, 3681($at)
  // 0x00358874: bne $a1, $v1, -> 0x003588a4
  // 0x00358878: nop
  // 0x0035887c: lh $a1, 38($a0)
  // 0x00358880: lui $at, 0x0050
  // 0x00358884: lh $v1, 3698($at)
  // 0x00358888: bne $a1, $v1, -> 0x003588a4
  // 0x0035888c: nop
}
