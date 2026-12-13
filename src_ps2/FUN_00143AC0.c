// Tenchu Wrath of Heaven PS2 - FUN_00143AC0 size 64
int FUN_00143AC0(){
  // 0x00143ac0: addiu $sp, $sp, -32
  // 0x00143ac4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00143ac8: VU/COP2 0x7fb00000
  // 0x00143acc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00143ad0: addiu $v0, $zero, 41
  // 0x00143ad4: unknown op=0x29 raw=0xa48204f8
  // 0x00143ad8: sw $zero, 1276($a0)
  // 0x00143adc: lw $v0, 1264($a0)
  // 0x00143ae0: addiu $a0, $v0, 32
  // 0x00143ae4: addiu $a1, $s0, 32
  // 0x00143ae8: jal 0x00152070
  // 0x00143aec: nop
  // 0x00143af0: unknown op=0x39 raw=0xe6000124
  // 0x00143af4: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00143af8: lq $s0, 0($sp) // PS2 128-bit
  // 0x00143afc: addiu $sp, $sp, 32
}
