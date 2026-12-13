// Tenchu Wrath of Heaven PS2 - FUN_002CF300 size 64
int FUN_002CF300(){
  // 0x002cf300: addiu $sp, $sp, -160
  // 0x002cf304: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002cf308: VU/COP2 0x7fb00000
  // 0x002cf30c: andi $s0, $a0, 0xffff
  // 0x002cf310: unknown op=0x0a raw=0x2a010018
  // 0x002cf314: bne $at, $zero, -> 0x002cf328
  // 0x002cf318: nop
  // 0x002cf31c: addiu $v0, $zero, -1
  // 0x002cf320: beq $zero, $zero, -> 0x002cf360
  // 0x002cf324: nop
  // 0x002cf328: addiu $a0, $sp, 32
  // 0x002cf32c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002cf330: addiu $a2, $zero, 128
  // 0x002cf334: jal 0x00121cd8
  // 0x002cf338: nop
  // 0x002cf33c: addiu $v0, $zero, 512
}
