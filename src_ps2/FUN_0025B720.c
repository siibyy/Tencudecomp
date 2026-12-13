// Tenchu Wrath of Heaven PS2 - FUN_0025B720 size 64
int FUN_0025B720(){
  // 0x0025b720: addiu $sp, $sp, -48
  // 0x0025b724: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0025b728: VU/COP2 0x7fb00000
  // 0x0025b72c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0025b730: unknown op=0x28 raw=0xa0800023
  // 0x0025b734: beq $zero, $zero, -> 0x0025bc94
  // 0x0025b738: nop
  // 0x0025b73c: lui $at, 0x0050
  // 0x0025b740: lw $v1, 3692($at)
  // 0x0025b744: andi $v1, $v1, 0x0002
  // 0x0025b748: beq $v1, $zero, -> 0x0025ba50
  // 0x0025b74c: nop
  // 0x0025b750: andi $a0, $a0, 0x00ff
  // 0x0025b754: sll $v1, $a0, 1
  // 0x0025b758: addu $v1, $v1, $a0
  // 0x0025b75c: sll $v1, $v1, 2
}
