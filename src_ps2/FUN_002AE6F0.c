// Tenchu Wrath of Heaven PS2 - FUN_002AE6F0 size 64
int FUN_002AE6F0(){
  // 0x002ae6f0: unknown op=0x00 raw=0x00041c3c
  // 0x002ae6f4: unknown op=0x00 raw=0x00031c3f
  // 0x002ae6f8: unknown op=0x0a raw=0x28620002
  // 0x002ae6fc: bne $v0, $zero, -> 0x002ae710
  // 0x002ae700: nop
  // 0x002ae704: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002ae708: beq $zero, $zero, -> 0x002ae738
  // 0x002ae70c: nop
  // 0x002ae710: sll $v1, $v1, 2
  // 0x002ae714: addiu $v0, $gp, -28016
  // 0x002ae718: addu $v0, $v0, $v1
  // 0x002ae71c: lw $v0, 0($v0)
  // 0x002ae720: beq $v0, $zero, -> 0x002ae734
  // 0x002ae724: nop
  // 0x002ae728: unknown op=0x25 raw=0x94420028
  // 0x002ae72c: beq $zero, $zero, -> 0x002ae738
}
