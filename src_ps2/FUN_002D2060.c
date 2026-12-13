// Tenchu Wrath of Heaven PS2 - FUN_002D2060 size 64
int FUN_002D2060(){
  // 0x002d2060: addiu $sp, $sp, -16
  // 0x002d2064: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002d2068: jal 0x002d2020
  // 0x002d206c: nop
  // 0x002d2070: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002d2074: addiu $sp, $sp, 16
  // 0x002d2078: jr $ra
  // 0x002d207c: nop
  // 0x002d2080: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002d2084: beq $a0, $zero, -> 0x002d20bc
  // 0x002d2088: nop
  // 0x002d208c: unknown op=0x00 raw=0x00041e3c
  // 0x002d2090: unknown op=0x00 raw=0x00031e3f
  // 0x002d2094: sll $v0, $v1, 2
  // 0x002d2098: addu $v0, $v0, $v1
  // 0x002d209c: sll $v0, $v0, 3
}
