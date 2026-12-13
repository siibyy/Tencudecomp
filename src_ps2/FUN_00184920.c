// Tenchu Wrath of Heaven PS2 - FUN_00184920 size 64
int FUN_00184920(){
  // 0x00184920: addiu $sp, $sp, -64
  // 0x00184924: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00184928: VU/COP2 0x7fb20020
  // 0x0018492c: VU/COP2 0x7fb10010
  // 0x00184930: VU/COP2 0x7fb00000
  // 0x00184934: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00184938: addiu $s1, $zero, 1
  // 0x0018493c: unknown op=0x21 raw=0x8483007c
  // 0x00184940: beq $v1, $zero, -> 0x00184a70
  // 0x00184944: nop
  // 0x00184948: lw $a0, -28464($gp)
  // 0x0018494c: jal 0x002b5e30
  // 0x00184950: nop
  // 0x00184954: sw $v0, -28464($gp)
  // 0x00184958: lw $a0, -28464($gp)
  // 0x0018495c: daddu $a1, $s1, $zero // 64-bit PS2
}
