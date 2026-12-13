// Tenchu Wrath of Heaven PS2 - FUN_0034EEE0 size 64
int FUN_0034EEE0(){
  // 0x0034eee0: addiu $sp, $sp, -48
  // 0x0034eee4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034eee8: VU/COP2 0x7fb10010
  // 0x0034eeec: VU/COP2 0x7fb00000
  // 0x0034eef0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034eef4: lw $v1, -28456($gp)
  // 0x0034eef8: andi $v1, $v1, 0x0001
  // 0x0034eefc: beq $v1, $zero, -> 0x0034ef14
  // 0x0034ef00: nop
  // 0x0034ef04: jal 0x002e3880
  // 0x0034ef08: nop
  // 0x0034ef0c: beq $zero, $zero, -> 0x0034f1a0
  // 0x0034ef10: nop
  // 0x0034ef14: lui $at, 0x0050
  // 0x0034ef18: lw $v1, 3692($at)
  // 0x0034ef1c: andi $v1, $v1, 0x0001
}
