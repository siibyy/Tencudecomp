// Tenchu Wrath of Heaven PS2 - FUN_00369900 size 64
int FUN_00369900(){
  // 0x00369900: addiu $sp, $sp, -32
  // 0x00369904: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00369908: VU/COP2 0x7fb00000
  // 0x0036990c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00369910: unknown op=0x29 raw=0xa48002f6
  // 0x00369914: addiu $v0, $zero, 42
  // 0x00369918: unknown op=0x29 raw=0xa48204f8
  // 0x0036991c: addiu $v0, $zero, 30
  // 0x00369920: sw $v0, 1276($a0)
  // 0x00369924: lw $v0, 1264($a0)
  // 0x00369928: addiu $a0, $v0, 32
  // 0x0036992c: addiu $a1, $s0, 32
  // 0x00369930: jal 0x00152070
  // 0x00369934: nop
  // 0x00369938: unknown op=0x39 raw=0xe6000124
  // 0x0036993c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
