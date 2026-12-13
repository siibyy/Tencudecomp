// Tenchu Wrath of Heaven PS2 - FUN_0013EDF0 size 64
int FUN_0013EDF0(){
  // 0x0013edf0: addiu $sp, $sp, -32
  // 0x0013edf4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0013edf8: VU/COP2 0x7fb00000
  // 0x0013edfc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0013ee00: addiu $v0, $zero, 128
  // 0x0013ee04: sw $v0, 0($a1)
  // 0x0013ee08: sw $v0, 1288($a0)
  // 0x0013ee0c: addiu $v0, $zero, 35
  // 0x0013ee10: unknown op=0x29 raw=0xa48204f8
  // 0x0013ee14: sw $zero, 1276($a0)
  // 0x0013ee18: lw $v0, 1264($a0)
  // 0x0013ee1c: addiu $a0, $v0, 32
  // 0x0013ee20: addiu $a1, $s0, 32
  // 0x0013ee24: jal 0x00152070
  // 0x0013ee28: nop
  // 0x0013ee2c: unknown op=0x39 raw=0xe6000124
}
