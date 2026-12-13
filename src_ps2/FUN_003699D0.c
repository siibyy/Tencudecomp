// Tenchu Wrath of Heaven PS2 - FUN_003699D0 size 64
int FUN_003699D0(){
  // 0x003699d0: addiu $sp, $sp, -32
  // 0x003699d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003699d8: VU/COP2 0x7fb00000
  // 0x003699dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003699e0: addiu $v0, $zero, 32
  // 0x003699e4: sw $v0, 0($a1)
  // 0x003699e8: addiu $v0, $zero, 35
  // 0x003699ec: unknown op=0x29 raw=0xa48204f8
  // 0x003699f0: addiu $a0, $zero, 100
  // 0x003699f4: jal 0x00151650
  // 0x003699f8: nop
  // 0x003699fc: sw $v0, 1276($s0)
  // 0x00369a00: lw $v0, 1264($s0)
  // 0x00369a04: addiu $a0, $v0, 32
  // 0x00369a08: addiu $a1, $s0, 32
  // 0x00369a0c: jal 0x00152070
}
