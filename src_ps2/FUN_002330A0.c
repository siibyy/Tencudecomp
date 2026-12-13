// Tenchu Wrath of Heaven PS2 - FUN_002330A0 size 64
int FUN_002330A0(){
  // 0x002330a0: lui $at, 0x0059
  // 0x002330a4: lw $t3, -4064($at)
  // 0x002330a8: unknown op=0x0b raw=0x2d61000a
  // 0x002330ac: beq $at, $zero, -> 0x0023323c
  // 0x002330b0: nop
  // 0x002330b4: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x002330b8: beq $zero, $zero, -> 0x0023311c
  // 0x002330bc: nop
  // 0x002330c0: unknown op=0x25 raw=0x94aa04c0
  // 0x002330c4: sll $t0, $v1, 2
  // 0x002330c8: addu $t0, $t0, $v1
  // 0x002330cc: sll $t1, $t0, 2
  // 0x002330d0: lui $t0, 0x0059
  // 0x002330d4: addiu $t0, $t0, -4054
  // 0x002330d8: addu $t0, $t0, $t1
  // 0x002330dc: unknown op=0x25 raw=0x95080000
}
