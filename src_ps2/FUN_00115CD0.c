// Tenchu Wrath of Heaven PS2 - FUN_00115CD0 size 64
int FUN_00115CD0(){
  // 0x00115cd0: addiu $v1, $zero, 131
  // 0x00115cd4: unknown op=0x00 raw=0x0000000c
  // 0x00115cd8: jr $ra
  // 0x00115cdc: nop
  // 0x00115ce0: lui $v0, 0x0038
  // 0x00115ce4: addiu $sp, $sp, -32
  // 0x00115ce8: lw $a1, -21320($v0)
  // 0x00115cec: sll $v1, $a0, 2
  // 0x00115cf0: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00115cf4: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00115cf8: addiu $a2, $zero, 4
  // 0x00115cfc: jal 0x00115c48
  // 0x00115d00: addu $a1, $a1, $v1
  // 0x00115d04: lw $v0, 0($sp)
  // 0x00115d08: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00115d0c: jr $ra
}
