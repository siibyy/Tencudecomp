// Tenchu Wrath of Heaven PS2 - FUN_00228BB0 size 64
int FUN_00228BB0(){
  // 0x00228bb0: addiu $sp, $sp, -32
  // 0x00228bb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00228bb8: VU/COP2 0x7fb00000
  // 0x00228bbc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00228bc0: addiu $v0, $zero, 1
  // 0x00228bc4: sh $v0, 752($a0)
  // 0x00228bc8: addiu $v0, $zero, 2
  // 0x00228bcc: sh $v0, 754($a0)
  // 0x00228bd0: sh $zero, 756($a0)
  // 0x00228bd4: sh $zero, 758($a0)
  // 0x00228bd8: sh $zero, 782($a0)
  // 0x00228bdc: addiu $a0, $s0, 512
  // 0x00228be0: addiu $a1, $s0, 320
  // 0x00228be4: jal 0x00103f98
  // 0x00228be8: nop
  // 0x00228bec: addiu $a0, $s0, 528
}
