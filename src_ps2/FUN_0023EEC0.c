// Tenchu Wrath of Heaven PS2 - FUN_0023EEC0 size 64
int FUN_0023EEC0(){
  // 0x0023eec0: addiu $sp, $sp, -16
  // 0x0023eec4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023eec8: lw $v1, 788($a0)
  // 0x0023eecc: andi $v1, $v1, 0x4000
  // 0x0023eed0: bne $v1, $zero, -> 0x0023ef18
  // 0x0023eed4: nop
  // 0x0023eed8: unknown op=0x28 raw=0xa0800088
  // 0x0023eedc: unknown op=0x28 raw=0xa0800089
  // 0x0023eee0: lw $v0, 788($a0)
  // 0x0023eee4: ori $v0, $v0, 0x4000
  // 0x0023eee8: sw $v0, 788($a0)
  // 0x0023eeec: unknown op=0x24 raw=0x9082038b
  // 0x0023eef0: unknown op=0x0a raw=0x28410002
  // 0x0023eef4: beq $at, $zero, -> 0x0023ef10
  // 0x0023eef8: nop
  // 0x0023eefc: daddu $a0, $v0, $zero // 64-bit PS2
}
