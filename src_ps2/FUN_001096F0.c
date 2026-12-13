// Tenchu Wrath of Heaven PS2 - FUN_001096F0 size 64
int FUN_001096F0(){
  // 0x001096f0: addiu $sp, $sp, -112
  // 0x001096f4: lui $v1, 0x1000
  // 0x001096f8: sd $s3, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001096fc: ori $v1, $v1, 0x2010
  // 0x00109700: sd $s2, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00109704: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00109708: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010970c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00109710: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00109714: sll $s1, $s3, 6
  // 0x00109718: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010971c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00109720: lw $v0, 0($v1)
  // 0x00109724: nop
  // 0x00109728: nop
  // 0x0010972c: nop
}
