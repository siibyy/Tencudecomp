// Tenchu Wrath of Heaven PS2 - FUN_0021AC10 size 64
int FUN_0021AC10(){
  // 0x0021ac10: addiu $sp, $sp, -80
  // 0x0021ac14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021ac18: VU/COP2 0x7fb00000
  // 0x0021ac1c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0021ac20: addiu $v1, $sp, 32
  // 0x0021ac24: addiu $v0, $a0, 32
  // 0x0021ac28: ldc1 $f8, 0($v0) // FPU double
  // 0x0021ac2c: ldc1 $f9, 0($a1) // FPU double
  // 0x0021ac30: COP2 VU 0x4bc84a68 // Vector Unit PS2
  // 0x0021ac34: lwu $t1, 0($v1) // PS2 LWU
  // 0x0021ac38: lui $v0, 0x3f80
  // 0x0021ac3c: sw $v0, 44($sp)
  // 0x0021ac40: addiu $a0, $a0, 32
  // 0x0021ac44: daddu $a1, $v1, $zero // 64-bit PS2
  // 0x0021ac48: addiu $a2, $sp, 48
  // 0x0021ac4c: addiu $a3, $sp, 64
}
