// Tenchu Wrath of Heaven PS2 - FUN_00332710 size 64
int FUN_00332710(){
  // 0x00332710: addiu $sp, $sp, -160
  // 0x00332714: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00332718: VU/COP2 0x7fb30030
  // 0x0033271c: VU/COP2 0x7fb20020
  // 0x00332720: VU/COP2 0x7fb10010
  // 0x00332724: VU/COP2 0x7fb00000
  // 0x00332728: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0033272c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00332730: addiu $v0, $zero, 72
  // 0x00332734: sw $v0, 100($sp)
  // 0x00332738: lw $a0, -28464($gp)
  // 0x0033273c: addiu $a1, $sp, 80
  // 0x00332740: jal 0x002b6b10
  // 0x00332744: nop
  // 0x00332748: sw $v0, -28464($gp)
  // 0x0033274c: daddu $s1, $zero, $zero // 64-bit PS2
}
