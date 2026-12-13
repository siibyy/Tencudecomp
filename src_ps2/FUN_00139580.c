// Tenchu Wrath of Heaven PS2 - FUN_00139580 size 64
int FUN_00139580(){
  // 0x00139580: addiu $sp, $sp, -32
  // 0x00139584: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00139588: VU/COP2 0x7fb00000
  // 0x0013958c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00139590: addiu $v0, $zero, 136
  // 0x00139594: sw $v0, 0($a1)
  // 0x00139598: addiu $v0, $zero, 35
  // 0x0013959c: sh $v0, 1272($a0)
  // 0x001395a0: lw $v1, -28756($gp)
  // 0x001395a4: lui $v0, 0x0800
  // 0x001395a8: and $v0, $v1, $v0
  // 0x001395ac: beq $v0, $zero, -> 0x00139600
  // 0x001395b0: nop
  // 0x001395b4: addiu $a0, $zero, 100
  // 0x001395b8: jal 0x00151650
  // 0x001395bc: nop
}
