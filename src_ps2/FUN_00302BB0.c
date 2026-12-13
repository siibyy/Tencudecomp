// Tenchu Wrath of Heaven PS2 - FUN_00302BB0 size 64
int FUN_00302BB0(){
  // 0x00302bb0: addiu $sp, $sp, -32
  // 0x00302bb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00302bb8: VU/COP2 0x7fb00000
  // 0x00302bbc: lui $at, 0x0164
  // 0x00302bc0: unknown op=0x25 raw=0x9423a440
  // 0x00302bc4: addiu $v0, $zero, 1
  // 0x00302bc8: beq $v1, $v0, -> 0x00302c64
  // 0x00302bcc: nop
  // 0x00302bd0: lui $a0, 0x0030
  // 0x00302bd4: addiu $a0, $a0, 10448
  // 0x00302bd8: addiu $a1, $zero, 7000
  // 0x00302bdc: addiu $a2, $zero, 480
  // 0x00302be0: lui $a3, 0x0047
  // 0x00302be4: addiu $a3, $a3, 26968
  // 0x00302be8: jal 0x002e37c0
  // 0x00302bec: nop
}
