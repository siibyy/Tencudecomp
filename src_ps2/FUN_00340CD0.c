// Tenchu Wrath of Heaven PS2 - FUN_00340CD0 size 64
int FUN_00340CD0(){
  // 0x00340cd0: addiu $sp, $sp, -32
  // 0x00340cd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00340cd8: VU/COP2 0x7fb00000
  // 0x00340cdc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00340ce0: unknown op=0x21 raw=0x84820034
  // 0x00340ce4: beq $v0, $zero, -> 0x00340d18
  // 0x00340ce8: nop
  // 0x00340cec: addiu $a1, $s0, 64
  // 0x00340cf0: jal 0x00340dc0
  // 0x00340cf4: nop
  // 0x00340cf8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00340cfc: addiu $a1, $s0, 128
  // 0x00340d00: jal 0x00341a80
  // 0x00340d04: nop
  // 0x00340d08: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00340d0c: addiu $a1, $s0, 2352
}
