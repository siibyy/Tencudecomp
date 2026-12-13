// Tenchu Wrath of Heaven PS2 - FUN_00130030 size 64
int FUN_00130030(){
  // 0x00130030: addiu $sp, $sp, -336
  // 0x00130034: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00130038: VU/COP2 0x7fb40040
  // 0x0013003c: VU/COP2 0x7fb30030
  // 0x00130040: VU/COP2 0x7fb20020
  // 0x00130044: VU/COP2 0x7fb10010
  // 0x00130048: VU/COP2 0x7fb00000
  // 0x0013004c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00130050: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00130054: addiu $s2, $zero, 1
  // 0x00130058: lw $v1, -28756($gp)
  // 0x0013005c: lui $v0, 0x0400
  // 0x00130060: unknown op=0x00 raw=0x00621024
  // 0x00130064: beq $v0, $zero, -> 0x0013008c
  // 0x00130068: nop
  // 0x0013006c: lw $a0, -28464($gp)
}
