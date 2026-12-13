// Tenchu Wrath of Heaven PS2 - FUN_002DD100 size 64
int FUN_002DD100(){
  // 0x002dd100: sw $zero, 0($a0)
  // 0x002dd104: addiu $v1, $zero, 1
  // 0x002dd108: sh $v1, 4($a0)
  // 0x002dd10c: sw $zero, 8($a0)
  // 0x002dd110: addiu $a3, $zero, -1
  // 0x002dd114: sw $a3, 12($a0)
  // 0x002dd118: sw $a1, 16($a0)
  // 0x002dd11c: sh $zero, 26($a0)
  // 0x002dd120: sw $a3, 20($a0)
  // 0x002dd124: bne $a2, $zero, -> 0x002dd17c
  // 0x002dd128: nop
  // 0x002dd12c: lhu $a2, 216($a1)
  // 0x002dd130: sll $v1, $a2, 4
  // 0x002dd134: addu $v1, $v1, $a2
  // 0x002dd138: sll $a1, $v1, 4
  // 0x002dd13c: lui $v1, 0x0187
}
