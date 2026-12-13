// Tenchu Wrath of Heaven PS2 - FUN_00234570 size 64
int FUN_00234570(){
  // 0x00234570: addiu $sp, $sp, -32
  // 0x00234574: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00234578: VU/COP2 0x7fb00000
  // 0x0023457c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00234580: lw $v0, -28828($gp)
  // 0x00234584: unknown op=0x0a raw=0x2842001e
  // 0x00234588: bne $v0, $zero, -> 0x0023459c
  // 0x0023458c: nop
  // 0x00234590: addiu $v0, $zero, -1
  // 0x00234594: beq $zero, $zero, -> 0x002345d8
  // 0x00234598: nop
  // 0x0023459c: jal 0x00229620
  // 0x002345a0: nop
  // 0x002345a4: addiu $v1, $zero, 1
  // 0x002345a8: bne $v0, $v1, -> 0x002345d4
  // 0x002345ac: nop
}
