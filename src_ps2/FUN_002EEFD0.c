// Tenchu Wrath of Heaven PS2 - FUN_002EEFD0 size 64
int FUN_002EEFD0(){
  // 0x002eefd0: addiu $sp, $sp, -272
  // 0x002eefd4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002eefd8: VU/COP2 0x7fb10020
  // 0x002eefdc: VU/COP2 0x7fb00010
  // 0x002eefe0: swc1 $f20, 0($sp) // FPU float
  // 0x002eefe4: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002eefe8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002eefec: addiu $v0, $zero, 16
  // 0x002eeff0: sw $v0, 268($sp)
  // 0x002eeff4: addiu $v0, $zero, 320
  // 0x002eeff8: sw $v0, 208($sp)
  // 0x002eeffc: addiu $v0, $zero, 8
  // 0x002ef000: sh $v0, 200($sp)
  // 0x002ef004: sh $v0, 192($sp)
  // 0x002ef008: lh $v0, 192($sp)
  // 0x002ef00c: addiu $v0, $v0, 1008
}
