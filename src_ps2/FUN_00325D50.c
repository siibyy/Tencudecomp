// Tenchu Wrath of Heaven PS2 - FUN_00325D50 size 64
int FUN_00325D50(){
  // 0x00325d50: addiu $sp, $sp, -80
  // 0x00325d54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00325d58: VU/COP2 0x7fb30030
  // 0x00325d5c: VU/COP2 0x7fb20020
  // 0x00325d60: VU/COP2 0x7fb10010
  // 0x00325d64: VU/COP2 0x7fb00000
  // 0x00325d68: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00325d6c: addiu $s3, $zero, 1
  // 0x00325d70: unknown op=0x21 raw=0x848301d0
  // 0x00325d74: beq $v1, $zero, -> 0x00325ec8
  // 0x00325d78: nop
  // 0x00325d7c: lw $a0, -28464($gp)
  // 0x00325d80: jal 0x002b5e30
  // 0x00325d84: nop
  // 0x00325d88: sw $v0, -28464($gp)
  // 0x00325d8c: lw $a0, -28464($gp)
}
