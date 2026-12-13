// Tenchu Wrath of Heaven PS2 - FUN_00240520 size 64
int FUN_00240520(){
  // 0x00240520: addiu $sp, $sp, -48
  // 0x00240524: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00240528: VU/COP2 0x7fb10010
  // 0x0024052c: VU/COP2 0x7fb00000
  // 0x00240530: addiu $v0, $zero, 100
  // 0x00240534: bne $a0, $v0, -> 0x00240554
  // 0x00240538: nop
  // 0x0024053c: lui $s1, 0x003c
  // 0x00240540: addiu $s1, $s1, -21888
  // 0x00240544: addiu $v0, $zero, 29
  // 0x00240548: unknown op=0x29 raw=0xa6220018
  // 0x0024054c: beq $zero, $zero, -> 0x002405e0
  // 0x00240550: nop
  // 0x00240554: addiu $v0, $zero, 200
  // 0x00240558: bne $a0, $v0, -> 0x00240570
  // 0x0024055c: nop
}
