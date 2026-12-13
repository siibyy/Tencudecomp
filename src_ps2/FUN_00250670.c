// Tenchu Wrath of Heaven PS2 - FUN_00250670 size 64
int FUN_00250670(){
  // 0x00250670: lui $at, 0x0164
  // 0x00250674: unknown op=0x25 raw=0x9423a440
  // 0x00250678: addiu $v0, $zero, 2
  // 0x0025067c: beq $v1, $v0, -> 0x00250690
  // 0x00250680: nop
  // 0x00250684: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00250688: beq $zero, $zero, -> 0x002506c4
  // 0x0025068c: nop
  // 0x00250690: lui $at, 0x0050
  // 0x00250694: unknown op=0x20 raw=0x80230e61
  // 0x00250698: addiu $v0, $zero, 4
  // 0x0025069c: beq $v1, $v0, -> 0x002506b0
  // 0x002506a0: nop
  // 0x002506a4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002506a8: beq $zero, $zero, -> 0x002506c4
  // 0x002506ac: nop
}
