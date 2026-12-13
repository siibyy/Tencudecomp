// Tenchu Wrath of Heaven PS2 - FUN_00167300 size 64
int FUN_00167300(){
  // 0x00167300: addiu $sp, $sp, -32
  // 0x00167304: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00167308: VU/COP2 0x7fb00000
  // 0x0016730c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00167310: unknown op=0x21 raw=0x848502f2
  // 0x00167314: addiu $v1, $zero, 4
  // 0x00167318: beq $a1, $v1, -> 0x00167550
  // 0x0016731c: nop
  // 0x00167320: addiu $v1, $zero, 3
  // 0x00167324: beq $a1, $v1, -> 0x00167490
  // 0x00167328: nop
  // 0x0016732c: addiu $v1, $zero, 2
  // 0x00167330: beq $a1, $v1, -> 0x001673d8
  // 0x00167334: nop
  // 0x00167338: addiu $v1, $zero, 1
  // 0x0016733c: beq $a1, $v1, -> 0x00167380
}
