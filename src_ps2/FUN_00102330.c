// Tenchu Wrath of Heaven PS2 - FUN_00102330 size 64
int FUN_00102330(){
  // 0x00102330: addiu $sp, $sp, -64
  // 0x00102334: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00102338: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010233c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00102340: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00102344: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00102348: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010234c: jal 0x00101ec0
  // 0x00102350: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00102354: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x00102358: jal 0x00101dc8
  // 0x0010235c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00102360: lui $v0, 0xffff
  // 0x00102364: lw $v1, 16($s0)
  // 0x00102368: ori $v0, $v0, 0xffff
  // 0x0010236c: unknown op=0x15 raw=0x54620001
}
