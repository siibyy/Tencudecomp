// Tenchu Wrath of Heaven PS2 - FUN_00108268 size 64
int FUN_00108268(){
  // 0x00108268: addiu $sp, $sp, -128
  // 0x0010826c: lui $v0, 0x0047
  // 0x00108270: sd $s0, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00108274: sd $s3, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00108278: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010827c: sd $s2, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00108280: sd $s1, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00108284: addiu $s3, $zero, 434
  // 0x00108288: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0010828c: addiu $s1, $zero, 437
  // 0x00108290: addiu $a3, $v0, -13720
  // 0x00108294: ldl $v1, 7($a3) // PS2 unaligned
  // 0x00108298: ldr $v1, 0($a3) // PS2 unaligned
  // 0x0010829c: ldl $a1, 15($a3) // PS2 unaligned
  // 0x001082a0: ldr $a1, 8($a3) // PS2 unaligned
  // 0x001082a4: ldl $a2, 23($a3) // PS2 unaligned
}
