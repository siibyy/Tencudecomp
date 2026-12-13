// Tenchu Wrath of Heaven PS2 - FUN_0022FD10 size 64
int FUN_0022FD10(){
  // 0x0022fd10: addiu $sp, $sp, -32
  // 0x0022fd14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0022fd18: VU/COP2 0x7fb00000
  // 0x0022fd1c: addiu $s0, $zero, 1
  // 0x0022fd20: lw $v1, -28736($gp)
  // 0x0022fd24: lui $v0, 0x0004
  // 0x0022fd28: unknown op=0x00 raw=0x00621024
  // 0x0022fd2c: bne $v0, $zero, -> 0x0022fd78
  // 0x0022fd30: nop
  // 0x0022fd34: lui $at, 0x0050
  // 0x0022fd38: lw $v0, 3692($at)
  // 0x0022fd3c: andi $v0, $v0, 0x0001
  // 0x0022fd40: bne $v0, $zero, -> 0x0022fd78
  // 0x0022fd44: nop
  // 0x0022fd48: jal 0x002e3c00
  // 0x0022fd4c: nop
}
