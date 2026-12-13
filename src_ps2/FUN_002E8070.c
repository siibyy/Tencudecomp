// Tenchu Wrath of Heaven PS2 - FUN_002E8070 size 64
int FUN_002E8070(){
  // 0x002e8070: addiu $sp, $sp, -64
  // 0x002e8074: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e8078: VU/COP2 0x7fb20020
  // 0x002e807c: VU/COP2 0x7fb10010
  // 0x002e8080: VU/COP2 0x7fb00000
  // 0x002e8084: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002e8088: jal 0x002e7aa0
  // 0x002e808c: nop
  // 0x002e8090: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x002e8094: lui $v0, 0x0164
  // 0x002e8098: addiu $v0, $v0, -20976
  // 0x002e809c: ldc1 $f4, 0($v0) // FPU double
  // 0x002e80a0: ldc1 $f5, 16($v0) // FPU double
  // 0x002e80a4: ldc1 $f6, 32($v0) // FPU double
  // 0x002e80a8: ldc1 $f7, 48($v0) // FPU double
  // 0x002e80ac: daddu $s1, $zero, $zero // 64-bit PS2
}
