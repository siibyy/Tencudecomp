// Tenchu Wrath of Heaven PS2 - FUN_00235A30 size 64
int FUN_00235A30(){
  // 0x00235a30: addiu $sp, $sp, -80
  // 0x00235a34: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00235a38: VU/COP2 0x7fb20020
  // 0x00235a3c: VU/COP2 0x7fb10010
  // 0x00235a40: VU/COP2 0x7fb00000
  // 0x00235a44: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00235a48: addiu $a2, $s1, 32
  // 0x00235a4c: addiu $a1, $s1, 592
  // 0x00235a50: addiu $v1, $s1, 624
  // 0x00235a54: ldc1 $f8, 0($a1) // FPU double
  // 0x00235a58: ldc1 $f9, 0($v1) // FPU double
  // 0x00235a5c: COP2 VU 0x4bc84a68 // Vector Unit PS2
  // 0x00235a60: lwu $t1, 0($a2) // PS2 LWU
  // 0x00235a64: lw $v1, 788($a0)
  // 0x00235a68: andi $v1, $v1, 0x0040
  // 0x00235a6c: beq $v1, $zero, -> 0x00235ab4
}
