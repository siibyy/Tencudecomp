// Tenchu Wrath of Heaven PS2 - FUN_00304BD0 size 64
int FUN_00304BD0(){
  // 0x00304bd0: addiu $sp, $sp, -64
  // 0x00304bd4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00304bd8: VU/COP2 0x7fb20020
  // 0x00304bdc: VU/COP2 0x7fb10010
  // 0x00304be0: VU/COP2 0x7fb00000
  // 0x00304be4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00304be8: beq $zero, $zero, -> 0x00304ca8
  // 0x00304bec: nop
  // 0x00304bf0: lui $a0, 0x0030
  // 0x00304bf4: addiu $a0, $a0, 19248
  // 0x00304bf8: addiu $a1, $zero, 7000
  // 0x00304bfc: addiu $a2, $zero, 464
  // 0x00304c00: lui $a3, 0x0047
  // 0x00304c04: addiu $a3, $a3, 27040
  // 0x00304c08: jal 0x002e37c0
  // 0x00304c0c: nop
}
