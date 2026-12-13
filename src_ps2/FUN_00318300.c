// Tenchu Wrath of Heaven PS2 - FUN_00318300 size 64
int FUN_00318300(){
  // 0x00318300: addiu $sp, $sp, -48
  // 0x00318304: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00318308: VU/COP2 0x7fb10010
  // 0x0031830c: VU/COP2 0x7fb00000
  // 0x00318310: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00318314: unknown op=0x21 raw=0x84850e60
  // 0x00318318: addiu $v1, $zero, 3
  // 0x0031831c: beq $a1, $v1, -> 0x00318408
  // 0x00318320: nop
  // 0x00318324: addiu $v1, $zero, 2
  // 0x00318328: beq $a1, $v1, -> 0x003183b0
  // 0x0031832c: nop
  // 0x00318330: addiu $v1, $zero, 1
  // 0x00318334: beq $a1, $v1, -> 0x00318398
  // 0x00318338: nop
  // 0x0031833c: beq $a1, $zero, -> 0x0031834c
}
