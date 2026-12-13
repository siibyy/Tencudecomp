// Tenchu Wrath of Heaven PS2 - FUN_002748F0 size 64
int FUN_002748F0(){
  // 0x002748f0: addiu $sp, $sp, -32
  // 0x002748f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002748f8: VU/COP2 0x7fb00000
  // 0x002748fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00274900: unknown op=0x21 raw=0x848202f2
  // 0x00274904: beq $v0, $zero, -> 0x00274914
  // 0x00274908: nop
  // 0x0027490c: beq $zero, $zero, -> 0x0027493c
  // 0x00274910: nop
  // 0x00274914: jal 0x0023c730
  // 0x00274918: nop
  // 0x0027491c: addiu $v0, $zero, 119
  // 0x00274920: sw $v0, 1752($s0)
  // 0x00274924: sw $zero, 1788($s0)
  // 0x00274928: lui $v0, 0x003a
  // 0x0027492c: addiu $v0, $v0, -31376
}
