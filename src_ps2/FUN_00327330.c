// Tenchu Wrath of Heaven PS2 - FUN_00327330 size 64
int FUN_00327330(){
  // 0x00327330: addiu $sp, $sp, -64
  // 0x00327334: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00327338: VU/COP2 0x7fb20020
  // 0x0032733c: VU/COP2 0x7fb10010
  // 0x00327340: VU/COP2 0x7fb00000
  // 0x00327344: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00327348: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0032734c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00327350: beq $zero, $zero, -> 0x00327754
  // 0x00327354: nop
  // 0x00327358: sll $v0, $s0, 1
  // 0x0032735c: addu $v0, $v0, $s1
  // 0x00327360: unknown op=0x21 raw=0x84430498
  // 0x00327364: addiu $v0, $zero, 1
  // 0x00327368: beq $v1, $v0, -> 0x00327510
  // 0x0032736c: nop
}
