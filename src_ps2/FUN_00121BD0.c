// Tenchu Wrath of Heaven PS2 - FUN_00121BD0 size 64
int FUN_00121BD0(){
  // 0x00121bd0: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x00121bd4: unknown op=0x00 raw=0x00a8102b
  // 0x00121bd8: beq $v0, $zero, -> 0x00121c28
  // 0x00121bdc: daddu $v1, $t0, $zero // 64-bit PS2
  // 0x00121be0: addu $a3, $a1, $a2
  // 0x00121be4: unknown op=0x00 raw=0x0107102b
  // 0x00121be8: beq $v0, $zero, -> 0x00121c28
  // 0x00121bec: addiu $v0, $zero, -1
  // 0x00121bf0: addu $v1, $t0, $a2
  // 0x00121bf4: addiu $a2, $a2, -1
  // 0x00121bf8: beq $a2, $v0, -> 0x00121ccc
  // 0x00121bfc: daddu $a1, $a3, $zero // 64-bit PS2
  // 0x00121c00: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x00121c04: addiu $a1, $a1, -1
  // 0x00121c08: addiu $v1, $v1, -1
  // 0x00121c0c: unknown op=0x24 raw=0x90a20000
}
