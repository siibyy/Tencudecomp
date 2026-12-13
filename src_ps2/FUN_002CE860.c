// Tenchu Wrath of Heaven PS2 - FUN_002CE860 size 64
int FUN_002CE860(){
  // 0x002ce860: lui $at, 0x0187
  // 0x002ce864: lw $v0, 1988($at)
  // 0x002ce868: beq $v0, $zero, -> 0x002ce87c
  // 0x002ce86c: nop
  // 0x002ce870: addiu $v0, $zero, -1
  // 0x002ce874: beq $zero, $zero, -> 0x002ce888
  // 0x002ce878: nop
  // 0x002ce87c: lui $at, 0x0187
  // 0x002ce880: lw $v0, 1984($at)
  // 0x002ce884: nop
  // 0x002ce888: jr $ra
  // 0x002ce88c: nop
  // 0x002ce890: addiu $sp, $sp, -144
  // 0x002ce894: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ce898: ori $v0, $zero, 0xffff
  // 0x002ce89c: unknown op=0x29 raw=0xa782900c
}
