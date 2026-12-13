// Tenchu Wrath of Heaven PS2 - FUN_00250900 size 64
int FUN_00250900(){
  // 0x00250900: addiu $sp, $sp, -32
  // 0x00250904: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00250908: VU/COP2 0x7fb00000
  // 0x0025090c: lui $a0, 0x0025
  // 0x00250910: addiu $a0, $a0, 1744
  // 0x00250914: addiu $a1, $zero, 9400
  // 0x00250918: addiu $a2, $zero, 2016
  // 0x0025091c: lui $a3, 0x0047
  // 0x00250920: addiu $a3, $a3, 2592
  // 0x00250924: jal 0x002e37c0
  // 0x00250928: nop
  // 0x0025092c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00250930: beq $s0, $zero, -> 0x002509d0
  // 0x00250934: nop
  // 0x00250938: addiu $a0, $s0, 160
  // 0x0025093c: addiu $a1, $zero, 20
}
