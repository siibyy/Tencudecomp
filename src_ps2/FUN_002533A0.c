// Tenchu Wrath of Heaven PS2 - FUN_002533A0 size 64
int FUN_002533A0(){
  // 0x002533a0: addiu $sp, $sp, -32
  // 0x002533a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002533a8: VU/COP2 0x7fb00000
  // 0x002533ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002533b0: lui $at, 0x0164
  // 0x002533b4: unknown op=0x25 raw=0x9422a440
  // 0x002533b8: sll $v1, $v0, 5
  // 0x002533bc: lui $v0, 0x0041
  // 0x002533c0: addiu $v0, $v0, 176
  // 0x002533c4: addu $v0, $v0, $v1
  // 0x002533c8: lui $at, 0x0183
  // 0x002533cc: lw $v1, 1800($at)
  // 0x002533d0: lw $v0, 0($v0)
  // 0x002533d4: addu $a1, $v1, $v0
  // 0x002533d8: addiu $a0, $s0, 64
  // 0x002533dc: lui $at, 0x0183
}
