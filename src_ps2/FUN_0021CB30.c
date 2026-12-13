// Tenchu Wrath of Heaven PS2 - FUN_0021CB30 size 64
int FUN_0021CB30(){
  // 0x0021cb30: addiu $sp, $sp, -48
  // 0x0021cb34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021cb38: VU/COP2 0x7fb00010
  // 0x0021cb3c: unknown op=0x39 raw=0xe7b40000
  // 0x0021cb40: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021cb44: unknown op=0x11 raw=0x46006506
  // 0x0021cb48: lw $v1, 1264($a0)
  // 0x0021cb4c: beq $v1, $zero, -> 0x0021cc28
  // 0x0021cb50: nop
  // 0x0021cb54: addiu $a0, $v1, 32
  // 0x0021cb58: addiu $a1, $s0, 32
  // 0x0021cb5c: jal 0x00152070
  // 0x0021cb60: nop
  // 0x0021cb64: unknown op=0x31 raw=0xc6030124
  // 0x0021cb68: unknown op=0x11 raw=0x46030081
  // 0x0021cb6c: lui $v1, 0x4049
}
