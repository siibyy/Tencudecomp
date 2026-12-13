// Tenchu Wrath of Heaven PS2 - FUN_0014C160 size 64
int FUN_0014C160(){
  // 0x0014c160: addiu $sp, $sp, -48
  // 0x0014c164: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0014c168: VU/COP2 0x7fb00000
  // 0x0014c16c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0014c170: lw $v0, 808($a0)
  // 0x0014c174: lh $a3, 2($v0)
  // 0x0014c178: addiu $a0, $s0, 944
  // 0x0014c17c: addiu $a1, $s0, 272
  // 0x0014c180: addiu $a2, $s0, 288
  // 0x0014c184: lwc2 $vf12, 36($v0) // VU PS2
  // 0x0014c188: lwc2 $vf13, 40($v0) // VU PS2
  // 0x0014c18c: jal 0x00224af0
  // 0x0014c190: nop
  // 0x0014c194: addiu $a0, $s0, 976
  // 0x0014c198: addiu $a1, $s0, 160
  // 0x0014c19c: addiu $a2, $zero, 4
}
