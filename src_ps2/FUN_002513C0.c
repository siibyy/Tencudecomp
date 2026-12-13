// Tenchu Wrath of Heaven PS2 - FUN_002513C0 size 64
int FUN_002513C0(){
  // 0x002513c0: addiu $sp, $sp, -16
  // 0x002513c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002513c8: lw $v1, -28328($gp)
  // 0x002513cc: addiu $v0, $zero, 200
  // 0x002513d0: beq $v1, $v0, -> 0x002513e0
  // 0x002513d4: nop
  // 0x002513d8: beq $zero, $zero, -> 0x00251460
  // 0x002513dc: nop
  // 0x002513e0: lui $v0, 0x0025
  // 0x002513e4: addiu $v0, $v0, 6320
  // 0x002513e8: lui $at, 0x0183
  // 0x002513ec: sw $v0, 1820($at)
  // 0x002513f0: lui $v0, 0x0025
  // 0x002513f4: addiu $v0, $v0, 5600
  // 0x002513f8: lui $at, 0x0183
  // 0x002513fc: sw $v0, 1816($at)
}
