// Tenchu Wrath of Heaven PS2 - FUN_001A1950 size 64
int FUN_001A1950(){
  // 0x001a1950: addiu $sp, $sp, -64
  // 0x001a1954: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a1958: VU/COP2 0x7fb20020
  // 0x001a195c: VU/COP2 0x7fb10010
  // 0x001a1960: VU/COP2 0x7fb00000
  // 0x001a1964: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a1968: addiu $s1, $zero, 1
  // 0x001a196c: lw $v1, 32($a0)
  // 0x001a1970: lw $a0, 376($v1)
  // 0x001a1974: lw $v1, -28772($gp)
  // 0x001a1978: bne $a0, $v1, -> 0x001a198c
  // 0x001a197c: nop
  // 0x001a1980: daddu $v1, $s1, $zero // 64-bit PS2
  // 0x001a1984: beq $zero, $zero, -> 0x001a1990
  // 0x001a1988: nop
  // 0x001a198c: daddu $v1, $zero, $zero // 64-bit PS2
}
