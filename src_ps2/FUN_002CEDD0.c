// Tenchu Wrath of Heaven PS2 - FUN_002CEDD0 size 64
int FUN_002CEDD0(){
  // 0x002cedd0: addiu $sp, $sp, -176
  // 0x002cedd4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002cedd8: VU/COP2 0x7fb10010
  // 0x002ceddc: VU/COP2 0x7fb00000
  // 0x002cede0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002cede4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002cede8: addiu $a0, $sp, 48
  // 0x002cedec: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cedf0: addiu $a2, $zero, 128
  // 0x002cedf4: jal 0x00121cd8
  // 0x002cedf8: nop
  // 0x002cedfc: addiu $v0, $zero, 848
  // 0x002cee00: unknown op=0x29 raw=0xa7a20030
  // 0x002cee04: sll $v0, $s1, 1
  // 0x002cee08: andi $v0, $v0, 0xffff
  // 0x002cee0c: unknown op=0x28 raw=0xa3a20040
}
