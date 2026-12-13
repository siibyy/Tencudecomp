// Tenchu Wrath of Heaven PS2 - FUN_00103048 size 64
int FUN_00103048(){
  // 0x00103048: lui $v1, 0x1000
  // 0x0010304c: ori $v1, $v1, 0x3020
  // 0x00103050: lw $v0, 0($v1)
  // 0x00103054: andi $v0, $v0, 0x0004
  // 0x00103058: jr $ra
  // 0x0010305c: srl $v0, $v0, 2
  // 0x00103060: addiu $sp, $sp, -16
  // 0x00103064: bne $a0, $zero, -> 0x00103094
  // 0x00103068: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010306c: jal 0x00103048
  // 0x00103070: nop
  // 0x00103074: lui $v1, 0xffff
  // 0x00103078: lui $a0, 0x1000
  // 0x0010307c: ori $v1, $v1, 0xfffe
  // 0x00103080: ori $a0, $a0, 0x3010
  // 0x00103084: unknown op=0x00 raw=0x00431024
}
