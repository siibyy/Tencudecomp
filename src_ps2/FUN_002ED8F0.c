// Tenchu Wrath of Heaven PS2 - FUN_002ED8F0 size 64
int FUN_002ED8F0(){
  // 0x002ed8f0: addiu $sp, $sp, -32
  // 0x002ed8f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ed8f8: VU/COP2 0x7fb00000
  // 0x002ed8fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ed900: lw $v1, -29028($gp)
  // 0x002ed904: beq $v1, $zero, -> 0x002ed920
  // 0x002ed908: nop
  // 0x002ed90c: lui $v1, 0x002f
  // 0x002ed910: addiu $v1, $v1, -9824
  // 0x002ed914: sw $v1, 0($s0)
  // 0x002ed918: beq $zero, $zero, -> 0x002ed984
  // 0x002ed91c: nop
  // 0x002ed920: lw $v1, 580($s0)
  // 0x002ed924: beq $v1, $zero, -> 0x002ed95c
  // 0x002ed928: nop
  // 0x002ed92c: lw $a0, 212($v1)
}
