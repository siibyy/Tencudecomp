// Tenchu Wrath of Heaven PS2 - FUN_00146FA0 size 64
int FUN_00146FA0(){
  // 0x00146fa0: addiu $sp, $sp, -32
  // 0x00146fa4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00146fa8: VU/COP2 0x7fb00000
  // 0x00146fac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00146fb0: addiu $v0, $zero, 32
  // 0x00146fb4: sw $v0, 0($a1)
  // 0x00146fb8: addiu $v0, $zero, 35
  // 0x00146fbc: unknown op=0x29 raw=0xa48204f8
  // 0x00146fc0: addiu $a0, $zero, 100
  // 0x00146fc4: jal 0x00151650
  // 0x00146fc8: nop
  // 0x00146fcc: sw $v0, 1276($s0)
  // 0x00146fd0: lw $v0, 1264($s0)
  // 0x00146fd4: addiu $a0, $v0, 32
  // 0x00146fd8: addiu $a1, $s0, 32
  // 0x00146fdc: jal 0x00152070
}
