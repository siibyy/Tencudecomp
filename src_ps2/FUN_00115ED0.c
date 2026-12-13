// Tenchu Wrath of Heaven PS2 - FUN_00115ED0 size 64
int FUN_00115ED0(){
  // 0x00115ed0: addiu $sp, $sp, -48
  // 0x00115ed4: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00115ed8: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00115edc: jal 0x0010d010
  // 0x00115ee0: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00115ee4: lw $v1, 0($sp)
  // 0x00115ee8: lui $v0, 0xffff
  // 0x00115eec: ori $v0, $v0, 0x1fff
  // 0x00115ef0: addiu $s0, $sp, 4
  // 0x00115ef4: unknown op=0x00 raw=0x00621824
  // 0x00115ef8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00115efc: ori $v1, $v1, 0x2000
  // 0x00115f00: jal 0x0010d000
  // 0x00115f04: sw $v1, 4($sp)
  // 0x00115f08: jal 0x0010d010
  // 0x00115f0c: daddu $a0, $s0, $zero // 64-bit PS2
}
