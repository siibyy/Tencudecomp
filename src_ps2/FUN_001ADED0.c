// Tenchu Wrath of Heaven PS2 - FUN_001ADED0 size 64
int FUN_001ADED0(){
  // 0x001aded0: addiu $sp, $sp, -64
  // 0x001aded4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001aded8: VU/COP2 0x7fb20020
  // 0x001adedc: VU/COP2 0x7fb10010
  // 0x001adee0: VU/COP2 0x7fb00000
  // 0x001adee4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001adee8: addiu $s1, $zero, 1
  // 0x001adeec: unknown op=0x21 raw=0x8483016a
  // 0x001adef0: beq $v1, $zero, -> 0x001adff0
  // 0x001adef4: nop
  // 0x001adef8: lw $a0, -28464($gp)
  // 0x001adefc: jal 0x002b5e30
  // 0x001adf00: nop
  // 0x001adf04: sw $v0, -28464($gp)
  // 0x001adf08: lw $a0, -28464($gp)
  // 0x001adf0c: daddu $a1, $s1, $zero // 64-bit PS2
}
