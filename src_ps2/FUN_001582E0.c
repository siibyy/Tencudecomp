// Tenchu Wrath of Heaven PS2 - FUN_001582E0 size 64
int FUN_001582E0(){
  // 0x001582e0: addiu $sp, $sp, -128
  // 0x001582e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001582e8: VU/COP2 0x7fb30030
  // 0x001582ec: VU/COP2 0x7fb20020
  // 0x001582f0: VU/COP2 0x7fb10010
  // 0x001582f4: VU/COP2 0x7fb00000
  // 0x001582f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001582fc: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00158300: lw $v1, -28756($gp)
  // 0x00158304: lui $v0, 0x0800
  // 0x00158308: unknown op=0x00 raw=0x00621024
  // 0x0015830c: addiu $a3, $zero, 50
  // 0x00158310: addiu $a1, $zero, 60
  // 0x00158314: unknown op=0x00 raw=0x00a2380a
  // 0x00158318: lui $v0, 0x8888
  // 0x0015831c: ori $v0, $v0, 0x8889
}
