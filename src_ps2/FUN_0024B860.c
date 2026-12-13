// Tenchu Wrath of Heaven PS2 - FUN_0024B860 size 64
int FUN_0024B860(){
  // 0x0024b860: addiu $sp, $sp, -32
  // 0x0024b864: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0024b868: VU/COP2 0x7fb00000
  // 0x0024b86c: addiu $s0, $zero, 4
  // 0x0024b870: beq $zero, $zero, -> 0x0024b88c
  // 0x0024b874: nop
  // 0x0024b878: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0024b87c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0024b880: jal 0x00244300
  // 0x0024b884: nop
  // 0x0024b888: addiu $s0, $s0, 1
  // 0x0024b88c: nop
  // 0x0024b890: unknown op=0x0a raw=0x2a03001a
  // 0x0024b894: bne $v1, $zero, -> 0x0024b878
  // 0x0024b898: nop
  // 0x0024b89c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
