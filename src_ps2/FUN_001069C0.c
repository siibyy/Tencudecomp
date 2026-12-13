// Tenchu Wrath of Heaven PS2 - FUN_001069C0 size 64
int FUN_001069C0(){
  // 0x001069c0: lw $v1, 372($a0)
  // 0x001069c4: addiu $v0, $zero, 3
  // 0x001069c8: bne $v1, $v0, -> 0x00106ae0
  // 0x001069cc: nop
  // 0x001069d0: lw $v0, 376($a0)
  // 0x001069d4: beql $v0, $zero, -> 0x00106a68
  // 0x001069d8: sll $v0, $a3, 1
  // 0x001069dc: blez $a3, -> 0x001069f0 // if <=0
  // 0x001069e0: lw $v1, 0($a2)
  // 0x001069e4: addiu $v0, $a3, 1
  // 0x001069e8: beq $zero, $zero, -> 0x001069f4
