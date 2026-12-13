// Tenchu Wrath of Heaven PS2 - FUN_00243AC0 size 64
int FUN_00243AC0(){
  // 0x00243ac0: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00243ac4: beq $zero, $zero, -> 0x00243b50
  // 0x00243ac8: nop
  // 0x00243acc: sll $a0, $v1, 1
  // 0x00243ad0: addu $a0, $a0, $v1
  // 0x00243ad4: sll $a3, $a0, 4
  // 0x00243ad8: lui $a0, 0x0067
  // 0x00243adc: addiu $a0, $a0, 2036
  // 0x00243ae0: addu $a0, $a0, $a3
  // 0x00243ae4: sw $zero, 0($a0)
  // 0x00243ae8: lui $at, 0x0041
  // 0x00243aec: lq $a2, -13152($at) // PS2 128-bit
  // 0x00243af0: lui $a0, 0x0067
  // 0x00243af4: addiu $a0, $a0, 2000
  // 0x00243af8: addu $a1, $a0, $a3
  // 0x00243afc: VU/COP2 0x7ca60000
}
