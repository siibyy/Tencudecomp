// Tenchu Wrath of Heaven PS2 - FUN_00311ED0 size 64
int FUN_00311ED0(){
  // 0x00311ed0: addiu $sp, $sp, -64
  // 0x00311ed4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00311ed8: VU/COP2 0x7fb10010
  // 0x00311edc: VU/COP2 0x7fb00000
  // 0x00311ee0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00311ee4: unknown op=0x21 raw=0x848422a4
  // 0x00311ee8: addiu $v1, $zero, 4
  // 0x00311eec: beq $a0, $v1, -> 0x003121b0
  // 0x00311ef0: nop
  // 0x00311ef4: addiu $v1, $zero, 3
  // 0x00311ef8: beq $a0, $v1, -> 0x00312148
  // 0x00311efc: nop
  // 0x00311f00: addiu $v1, $zero, 2
  // 0x00311f04: beq $a0, $v1, -> 0x003120ac
  // 0x00311f08: nop
  // 0x00311f0c: addiu $v1, $zero, 1
}
