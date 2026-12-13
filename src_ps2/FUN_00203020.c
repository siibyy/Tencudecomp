// Tenchu Wrath of Heaven PS2 - FUN_00203020 size 64
int FUN_00203020(){
  // 0x00203020: unknown op=0x29 raw=0xa60302f2
  // 0x00203024: lw $a0, 1224($s0)
  // 0x00203028: andi $v1, $a0, 0x8000
  // 0x0020302c: beq $v1, $zero, -> 0x00203080
  // 0x00203030: nop
  // 0x00203034: lui $v0, 0xffff
  // 0x00203038: ori $v0, $v0, 0x7fff
  // 0x0020303c: unknown op=0x00 raw=0x00821024
  // 0x00203040: sw $v0, 1224($s0)
  // 0x00203044: addiu $a0, $s0, 160
  // 0x00203048: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0020304c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00203050: addiu $a3, $zero, 1
  // 0x00203054: jal 0x002de400
  // 0x00203058: nop
  // 0x0020305c: daddu $a0, $s0, $zero // 64-bit PS2
}
