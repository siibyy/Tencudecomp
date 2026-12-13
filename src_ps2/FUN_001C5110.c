// Tenchu Wrath of Heaven PS2 - FUN_001C5110 size 64
int FUN_001C5110(){
  // 0x001c5110: addiu $sp, $sp, -240
  // 0x001c5114: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c5118: VU/COP2 0x7fb20020
  // 0x001c511c: VU/COP2 0x7fb10010
  // 0x001c5120: VU/COP2 0x7fb00000
  // 0x001c5124: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001c5128: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001c512c: lw $v1, -28608($gp)
  // 0x001c5130: addiu $v1, $v1, 112
  // 0x001c5134: unknown op=0x36 raw=0xd8640000
  // 0x001c5138: unknown op=0x36 raw=0xd8650010
  // 0x001c513c: unknown op=0x36 raw=0xd8660020
  // 0x001c5140: unknown op=0x36 raw=0xd8670030
  // 0x001c5144: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c5148: beq $zero, $zero, -> 0x001c538c
  // 0x001c514c: nop
}
