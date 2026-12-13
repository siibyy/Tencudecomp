// Tenchu Wrath of Heaven PS2 - FUN_002793E0 size 64
int FUN_002793E0(){
  // 0x002793e0: addiu $sp, $sp, -32
  // 0x002793e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002793e8: VU/COP2 0x7fb00000
  // 0x002793ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002793f0: unknown op=0x21 raw=0x848202f2
  // 0x002793f4: unknown op=0x0b raw=0x2c410008
  // 0x002793f8: beq $at, $zero, -> 0x002795a0
  // 0x002793fc: nop
  // 0x00279400: lui $v1, 0x0047
  // 0x00279404: addiu $v1, $v1, 5152
  // 0x00279408: sll $v0, $v0, 2
  // 0x0027940c: addu $v0, $v0, $v1
  // 0x00279410: lw $v0, 0($v0)
  // 0x00279414: jr $v0
  // 0x00279418: nop
  // 0x0027941c: daddu $v1, $zero, $zero // 64-bit PS2
}
