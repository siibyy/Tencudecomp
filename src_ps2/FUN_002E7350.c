// Tenchu Wrath of Heaven PS2 - FUN_002E7350 size 64
int FUN_002E7350(){
  // 0x002e7350: addiu $sp, $sp, -80
  // 0x002e7354: VU/COP2 0x7fb10010
  // 0x002e7358: VU/COP2 0x7fb00000
  // 0x002e735c: daddu $t1, $zero, $zero // 64-bit PS2
  // 0x002e7360: beq $zero, $zero, -> 0x002e73e0
  // 0x002e7364: nop
  // 0x002e7368: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002e736c: beq $zero, $zero, -> 0x002e73cc
  // 0x002e7370: nop
  // 0x002e7374: nop
  // 0x002e7378: sll $v1, $t1, 6
  // 0x002e737c: addu $v1, $v1, $t1
  // 0x002e7380: sll $v1, $v1, 4
  // 0x002e7384: addu $a1, $v1, $a0
  // 0x002e7388: sll $v1, $t0, 4
  // 0x002e738c: addu $a1, $v1, $a1
}
