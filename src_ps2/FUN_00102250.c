// Tenchu Wrath of Heaven PS2 - FUN_00102250 size 64
int FUN_00102250(){
  // 0x00102250: addiu $sp, $sp, -48
  // 0x00102254: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00102258: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010225c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00102260: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00102264: jal 0x00101ec0
  // 0x00102268: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0010226c: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x00102270: jal 0x00101dc8
  // 0x00102274: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00102278: lui $v0, 0xffff
  // 0x0010227c: lw $v1, 48($s0)
  // 0x00102280: ori $v0, $v0, 0xffff
  // 0x00102284: unknown op=0x15 raw=0x54620001
  // 0x00102288: sw $s1, 48($s0)
  // 0x0010228c: lw $v0, 0($s0)
}
