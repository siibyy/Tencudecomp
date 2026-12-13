// Tenchu Wrath of Heaven PS2 - FUN_0010F3F0 size 64
int FUN_0010F3F0(){
  // 0x0010f3f0: bgez $a0, -> 0x0010f404
  // 0x0010f3f4: sll $v1, $a0, 3
  // 0x0010f3f8: lui $v0, 0x0050
  // 0x0010f3fc: beq $zero, $zero, -> 0x0010f40c
  // 0x0010f400: lw $a0, -26652($v0)
  // 0x0010f404: lui $v0, 0x0050
  // 0x0010f408: lw $a0, -26644($v0)
  // 0x0010f40c: addu $v1, $v1, $a0
  // 0x0010f410: jr $ra
  // 0x0010f414: sw $zero, 0($v1)
  // 0x0010f418: addiu $sp, $sp, -128
  // 0x0010f41c: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010f420: sd $s4, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0010f424: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x0010f428: sd $s3, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010f42c: daddu $s4, $a0, $zero // 64-bit PS2
}
