// Tenchu Wrath of Heaven PS2 - FUN_00173630 size 64
int FUN_00173630(){
  // 0x00173630: addiu $sp, $sp, -64
  // 0x00173634: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00173638: VU/COP2 0x7fb20020
  // 0x0017363c: VU/COP2 0x7fb10010
  // 0x00173640: VU/COP2 0x7fb00000
  // 0x00173644: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00173648: lui $at, 0x0050
  // 0x0017364c: lw $v1, 3692($at)
  // 0x00173650: andi $v1, $v1, 0x0020
  // 0x00173654: beq $v1, $zero, -> 0x0017397c
  // 0x00173658: nop
  // 0x0017365c: lw $v1, -28088($gp)
  // 0x00173660: lw $v0, -28144($gp)
  // 0x00173664: or $s0, $v1, $v0
  // 0x00173668: unknown op=0x25 raw=0x97839034
  // 0x0017366c: addiu $s1, $zero, 32
}
