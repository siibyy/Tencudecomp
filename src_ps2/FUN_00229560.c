// Tenchu Wrath of Heaven PS2 - FUN_00229560 size 64
int FUN_00229560(){
  // 0x00229560: addiu $sp, $sp, -16
  // 0x00229564: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00229568: unknown op=0x21 raw=0x87838ef4
  // 0x0022956c: beq $v1, $zero, -> 0x002295ac
  // 0x00229570: nop
  // 0x00229574: unknown op=0x21 raw=0x87838ef0
  // 0x00229578: unknown op=0x0a raw=0x28610004
  // 0x0022957c: bne $at, $zero, -> 0x0022958c
  // 0x00229580: nop
  // 0x00229584: bne $v1, $zero, -> 0x0022959c
  // 0x00229588: nop
  // 0x0022958c: jal 0x002294e0
  // 0x00229590: nop
  // 0x00229594: beq $zero, $zero, -> 0x002295ac
  // 0x00229598: nop
  // 0x0022959c: addiu $a1, $v1, -1
}
