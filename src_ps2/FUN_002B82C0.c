// Tenchu Wrath of Heaven PS2 - FUN_002B82C0 size 64
int FUN_002B82C0(){
  // 0x002b82c0: addiu $sp, $sp, -96
  // 0x002b82c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002b82c8: lw $v0, -28608($gp)
  // 0x002b82cc: addiu $v0, $v0, 112
  // 0x002b82d0: unknown op=0x36 raw=0xd8440000
  // 0x002b82d4: unknown op=0x36 raw=0xd8450010
  // 0x002b82d8: unknown op=0x36 raw=0xd8460020
  // 0x002b82dc: unknown op=0x36 raw=0xd8470030
  // 0x002b82e0: beq $t0, $zero, -> 0x002b82f4
  // 0x002b82e4: nop
  // 0x002b82e8: addiu $v0, $zero, 64
  // 0x002b82ec: beq $zero, $zero, -> 0x002b82f8
  // 0x002b82f0: nop
  // 0x002b82f4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002b82f8: ori $v0, $v0, 0x0008
  // 0x002b82fc: sw $v0, 88($sp)
}
