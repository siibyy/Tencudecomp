// Tenchu Wrath of Heaven PS2 - FUN_00304040 size 64
int FUN_00304040(){
  // 0x00304040: unknown op=0x00 raw=0x00028e3c
  // 0x00304044: unknown op=0x00 raw=0x00118e3f
  // 0x00304048: jal 0x00305070
  // 0x0030404c: nop
  // 0x00304050: lui $at, 0x016f
  // 0x00304054: sw $zero, 16608($at)
  // 0x00304058: lui $at, 0x0050
  // 0x0030405c: lw $v0, 3692($at)
  // 0x00304060: andi $v0, $v0, 0x0002
  // 0x00304064: beq $v0, $zero, -> 0x003040dc
  // 0x00304068: nop
  // 0x0030406c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00304070: beq $zero, $zero, -> 0x003040b0
  // 0x00304074: nop
  // 0x00304078: lui $v0, 0x0044
  // 0x0030407c: addiu $v0, $v0, 29772
}
