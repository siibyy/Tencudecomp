// Tenchu Wrath of Heaven PS2 - FUN_00376220 size 64
int FUN_00376220(){
  // 0x00376220: addiu $sp, $sp, -240
  // 0x00376224: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00376228: VU/COP2 0x7fb20020
  // 0x0037622c: VU/COP2 0x7fb10010
  // 0x00376230: VU/COP2 0x7fb00000
  // 0x00376234: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00376238: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0037623c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00376240: unknown op=0x21 raw=0x84a30008
  // 0x00376244: beq $v1, $zero, -> 0x0037649c
  // 0x00376248: nop
  // 0x0037624c: lw $v0, -28608($gp)
  // 0x00376250: addiu $v0, $v0, 112
  // 0x00376254: unknown op=0x36 raw=0xd8440000
  // 0x00376258: unknown op=0x36 raw=0xd8450010
  // 0x0037625c: unknown op=0x36 raw=0xd8460020
}
