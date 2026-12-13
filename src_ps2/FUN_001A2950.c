// Tenchu Wrath of Heaven PS2 - FUN_001A2950 size 64
int FUN_001A2950(){
  // 0x001a2950: addiu $sp, $sp, -64
  // 0x001a2954: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a2958: VU/COP2 0x7fb20020
  // 0x001a295c: VU/COP2 0x7fb10010
  // 0x001a2960: VU/COP2 0x7fb00000
  // 0x001a2964: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a2968: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a296c: unknown op=0x21 raw=0x84a4053c
  // 0x001a2970: addiu $v1, $zero, 1
  // 0x001a2974: beq $a0, $v1, -> 0x001a2b08
  // 0x001a2978: nop
  // 0x001a297c: beq $a0, $zero, -> 0x001a298c
  // 0x001a2980: nop
  // 0x001a2984: beq $zero, $zero, -> 0x001a2c04
  // 0x001a2988: nop
  // 0x001a298c: daddu $s0, $zero, $zero // 64-bit PS2
}
