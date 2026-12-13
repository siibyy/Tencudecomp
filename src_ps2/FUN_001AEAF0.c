// Tenchu Wrath of Heaven PS2 - FUN_001AEAF0 size 64
int FUN_001AEAF0(){
  // 0x001aeaf0: addiu $sp, $sp, -64
  // 0x001aeaf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001aeaf8: VU/COP2 0x7fb20020
  // 0x001aeafc: VU/COP2 0x7fb10010
  // 0x001aeb00: VU/COP2 0x7fb00000
  // 0x001aeb04: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001aeb08: addiu $s1, $zero, 1
  // 0x001aeb0c: lw $a0, -28464($gp)
  // 0x001aeb10: jal 0x002b5e30
  // 0x001aeb14: nop
  // 0x001aeb18: sw $v0, -28464($gp)
  // 0x001aeb1c: lw $a0, -28464($gp)
  // 0x001aeb20: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001aeb24: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001aeb28: jal 0x002b7550
  // 0x001aeb2c: nop
}
