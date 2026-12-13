// Tenchu Wrath of Heaven PS2 - FUN_00184240 size 64
int FUN_00184240(){
  // 0x00184240: addiu $sp, $sp, -80
  // 0x00184244: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00184248: VU/COP2 0x7fb30030
  // 0x0018424c: VU/COP2 0x7fb20020
  // 0x00184250: VU/COP2 0x7fb10010
  // 0x00184254: VU/COP2 0x7fb00000
  // 0x00184258: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018425c: addiu $s2, $zero, 1
  // 0x00184260: unknown op=0x21 raw=0x8483007c
  // 0x00184264: beq $v1, $zero, -> 0x001843b8
  // 0x00184268: nop
  // 0x0018426c: lw $a0, -28464($gp)
  // 0x00184270: jal 0x002b5e30
  // 0x00184274: nop
  // 0x00184278: sw $v0, -28464($gp)
  // 0x0018427c: lw $a0, -28464($gp)
}
