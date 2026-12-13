// Tenchu Wrath of Heaven PS2 - FUN_0025BCC0 size 64
int FUN_0025BCC0(){
  // 0x0025bcc0: addiu $a3, $a0, 80
  // 0x0025bcc4: bne $a2, $zero, -> 0x0025bd08
  // 0x0025bcc8: nop
  // 0x0025bccc: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x0025bcd0: beq $zero, $zero, -> 0x0025bcec
  // 0x0025bcd4: nop
  // 0x0025bcd8: lw $v1, 12($a3)
  // 0x0025bcdc: or $v1, $v1, $a1
  // 0x0025bce0: sw $v1, 12($a3)
  // 0x0025bce4: addiu $a3, $a3, 80
  // 0x0025bce8: addiu $t0, $t0, 1
  // 0x0025bcec: nop
  // 0x0025bcf0: unknown op=0x25 raw=0x94830000
  // 0x0025bcf4: unknown op=0x00 raw=0x0103182a
  // 0x0025bcf8: bne $v1, $zero, -> 0x0025bcd8
  // 0x0025bcfc: nop
}
