// Tenchu Wrath of Heaven PS2 - FUN_003178E0 size 64
int FUN_003178E0(){
  // 0x003178e0: addiu $sp, $sp, -80
  // 0x003178e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003178e8: VU/COP2 0x7fb10020
  // 0x003178ec: VU/COP2 0x7fb00010
  // 0x003178f0: unknown op=0x39 raw=0xe7b50004
  // 0x003178f4: unknown op=0x39 raw=0xe7b40000
  // 0x003178f8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003178fc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00317900: unknown op=0x21 raw=0x84830242
  // 0x00317904: addiu $v0, $zero, 2
  // 0x00317908: beq $v1, $v0, -> 0x00317a00
  // 0x0031790c: nop
  // 0x00317910: addiu $v0, $zero, 1
  // 0x00317914: beq $v1, $v0, -> 0x00317988
  // 0x00317918: nop
  // 0x0031791c: beq $v1, $zero, -> 0x0031792c
}
