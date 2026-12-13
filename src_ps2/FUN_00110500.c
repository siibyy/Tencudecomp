// Tenchu Wrath of Heaven PS2 - FUN_00110500 size 64
int FUN_00110500(){
  // 0x00110500: addiu $sp, $sp, -128
  // 0x00110504: sd $s4, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00110508: sd $s2, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011050c: daddu $s4, $zero, $zero // 64-bit PS2
  // 0x00110510: sd $s1, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00110514: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00110518: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0011051c: sd $s3, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00110520: sd $s0, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00110524: lw $v0, 4($s1)
  // 0x00110528: lw $a0, 36($s1)
  // 0x0011052c: lw $a1, 8($s1)
  // 0x00110530: jalr $ra, $v0
  // 0x00110534: lw $a2, 12($s1)
  // 0x00110538: daddu $s2, $v0, $zero // 64-bit PS2
  // 0x0011053c: bnel $s2, $zero, -> 0x00110544
}
