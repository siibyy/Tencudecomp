// Tenchu Wrath of Heaven PS2 - FUN_00268710 size 64
int FUN_00268710(){
  // 0x00268710: addiu $sp, $sp, -32
  // 0x00268714: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00268718: VU/COP2 0x7fb00000
  // 0x0026871c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00268720: lw $v1, 68($a0)
  // 0x00268724: beq $v1, $zero, -> 0x0026873c
  // 0x00268728: nop
  // 0x0026872c: lq $v1, 336($s0) // PS2 128-bit
  // 0x00268730: VU/COP2 0x7e030090
  // 0x00268734: beq $zero, $zero, -> 0x00268770
  // 0x00268738: nop
  // 0x0026873c: unknown op=0x25 raw=0x9603016a
  // 0x00268740: unknown op=0x0a raw=0x28610002
  // 0x00268744: bne $at, $zero, -> 0x00268768
  // 0x00268748: nop
  // 0x0026874c: addiu $a0, $s0, 144
}
