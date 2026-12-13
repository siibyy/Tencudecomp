// Tenchu Wrath of Heaven PS2 - FUN_002294E0 size 64
int FUN_002294E0(){
  // 0x002294e0: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002294e4: beq $zero, $zero, -> 0x0022953c
  // 0x002294e8: nop
  // 0x002294ec: sll $a1, $a0, 2
  // 0x002294f0: lw $v1, -28908($gp)
  // 0x002294f4: addu $t0, $v1, $a1
  // 0x002294f8: lw $a2, 0($t0)
  // 0x002294fc: unknown op=0x31 raw=0xc4c10028
  // 0x00229500: lw $a3, 4($t0)
  // 0x00229504: unknown op=0x31 raw=0xc4e00028
  // 0x00229508: unknown op=0x11 raw=0x46000836
  // 0x0022950c: addiu $v1, $zero, 1
  // 0x00229510: unknown op=0x11 raw=0x45000002
  // 0x00229514: nop
  // 0x00229518: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x0022951c: beq $v1, $zero, -> 0x00229534
}
