// Tenchu Wrath of Heaven PS2 - FUN_0019CB20 size 64
int FUN_0019CB20(){
  // 0x0019cb20: addiu $sp, $sp, -80
  // 0x0019cb24: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019cb28: VU/COP2 0x7fb30030
  // 0x0019cb2c: VU/COP2 0x7fb20020
  // 0x0019cb30: VU/COP2 0x7fb10010
  // 0x0019cb34: VU/COP2 0x7fb00000
  // 0x0019cb38: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0019cb3c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019cb40: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0019cb44: beq $zero, $zero, -> 0x0019cbb0
  // 0x0019cb48: nop
  // 0x0019cb4c: sll $v0, $s1, 2
  // 0x0019cb50: addu $v0, $v0, $s2
  // 0x0019cb54: unknown op=0x31 raw=0xc4410080
  // 0x0019cb58: lui $v0, 0x3ca3
  // 0x0019cb5c: ori $v0, $v0, 0xd70a
}
