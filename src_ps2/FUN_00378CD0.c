// Tenchu Wrath of Heaven PS2 - FUN_00378CD0 size 64
int FUN_00378CD0(){
  // 0x00378cd0: addiu $sp, $sp, -112
  // 0x00378cd4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00378cd8: VU/COP2 0x7fb40040
  // 0x00378cdc: VU/COP2 0x7fb30030
  // 0x00378ce0: VU/COP2 0x7fb20020
  // 0x00378ce4: VU/COP2 0x7fb10010
  // 0x00378ce8: VU/COP2 0x7fb00000
  // 0x00378cec: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00378cf0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00378cf4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00378cf8: addiu $s1, $zero, 1
  // 0x00378cfc: unknown op=0x21 raw=0x84a30008
  // 0x00378d00: beq $v1, $zero, -> 0x00378f10
  // 0x00378d04: nop
  // 0x00378d08: lw $a0, -28464($gp)
  // 0x00378d0c: jal 0x002b5e30
}
