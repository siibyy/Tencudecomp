// Tenchu Wrath of Heaven PS2 - FUN_00269870 size 64
int FUN_00269870(){
  // 0x00269870: lwu $zero, 0($a0) // PS2 LWU
  // 0x00269874: beq $a1, $zero, -> 0x0026992c
  // 0x00269878: nop
  // 0x0026987c: lhu $v1, 362($a1)
  // 0x00269880: slt $at, $v1, $a2 // 1 kalau rs < rt
  // 0x00269884: beq $at, $zero, -> 0x002698b4
  // 0x00269888: nop
  // 0x0026988c: lw $a2, -28736($gp)
  // 0x00269890: lui $v1, 0x0001
  // 0x00269894: and $v1, $a2, $v1
  // 0x00269898: beq $v1, $zero, -> 0x002698ac
  // 0x0026989c: nop
  // 0x002698a0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002698a4: beq $zero, $zero, -> 0x002698b4
  // 0x002698a8: nop
  // 0x002698ac: beq $zero, $zero, -> 0x0026992c
}
