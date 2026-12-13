// Tenchu Wrath of Heaven PS2 - FUN_001EE040 size 64
int FUN_001EE040(){
  // 0x001ee040: addiu $sp, $sp, -32
  // 0x001ee044: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001ee048: VU/COP2 0x7fb00000
  // 0x001ee04c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001ee050: unknown op=0x21 raw=0x848502f2
  // 0x001ee054: addiu $v1, $zero, 1
  // 0x001ee058: beq $a1, $v1, -> 0x001ee0c4
  // 0x001ee05c: nop
  // 0x001ee060: beq $a1, $zero, -> 0x001ee070
  // 0x001ee064: nop
  // 0x001ee068: beq $zero, $zero, -> 0x001ee100
  // 0x001ee06c: nop
  // 0x001ee070: addiu $a1, $zero, 6
  // 0x001ee074: jal 0x0023c2c0
  // 0x001ee078: nop
  // 0x001ee07c: sw $zero, 760($s0)
}
