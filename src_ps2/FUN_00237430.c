// Tenchu Wrath of Heaven PS2 - FUN_00237430 size 64
int FUN_00237430(){
  // 0x00237430: addiu $sp, $sp, -64
  // 0x00237434: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00237438: VU/COP2 0x7fb20020
  // 0x0023743c: VU/COP2 0x7fb10010
  // 0x00237440: VU/COP2 0x7fb00000
  // 0x00237444: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00237448: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0023744c: lw $v0, 148($a1)
  // 0x00237450: andi $v0, $v0, 0x0800
  // 0x00237454: beq $v0, $zero, -> 0x00237538
  // 0x00237458: nop
  // 0x0023745c: unknown op=0x31 raw=0xc62c004c
  // 0x00237460: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00237464: jal 0x002369e0
  // 0x00237468: nop
  // 0x0023746c: beq $v0, $zero, -> 0x00237494
}
