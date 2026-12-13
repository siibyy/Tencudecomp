// Tenchu Wrath of Heaven PS2 - FUN_0010B168 size 64
int FUN_0010B168(){
  // 0x0010b168: addiu $sp, $sp, -16
  // 0x0010b16c: lui $v0, 0x0fff
  // 0x0010b170: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b174: ori $v0, $v0, 0xffff
  // 0x0010b178: unknown op=0x00 raw=0x00a22824
  // 0x0010b17c: lui $v1, 0x2000
  // 0x0010b180: lw $a3, 64($a0)
  // 0x0010b184: or $a1, $a1, $v1
  // 0x0010b188: addiu $v0, $zero, 1
  // 0x0010b18c: sw $v0, 176($a3)
  // 0x0010b190: sw $a1, 216($a3)
  // 0x0010b194: sw $a2, 228($a3)
  // 0x0010b198: sw $zero, 220($a3)
  // 0x0010b19c: jal 0x0010b548
  // 0x0010b1a0: sw $zero, 224($a3)
  // 0x0010b1a4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
}
