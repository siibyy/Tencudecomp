// Tenchu Wrath of Heaven PS2 - FUN_0028B320 size 64
int FUN_0028B320(){
  // 0x0028b320: addiu $sp, $sp, -48
  // 0x0028b324: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028b328: VU/COP2 0x7fb10010
  // 0x0028b32c: VU/COP2 0x7fb00000
  // 0x0028b330: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028b334: lw $v1, -28060($gp)
  // 0x0028b338: lw $s0, 36($v1)
  // 0x0028b33c: beq $zero, $zero, -> 0x0028b480
  // 0x0028b340: nop
  // 0x0028b344: unknown op=0x21 raw=0x86030084
  // 0x0028b348: addiu $a0, $zero, 10048
  // 0x0028b34c: beq $v1, $a0, -> 0x0028b44c
  // 0x0028b350: nop
  // 0x0028b354: addiu $a0, $zero, 10046
  // 0x0028b358: beq $v1, $a0, -> 0x0028b44c
  // 0x0028b35c: nop
}
