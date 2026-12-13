// Tenchu Wrath of Heaven PS2 - FUN_002B05E0 size 64
int FUN_002B05E0(){
  // 0x002b05e0: addiu $sp, $sp, -32
  // 0x002b05e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b05e8: VU/COP2 0x7fb00000
  // 0x002b05ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b05f0: jal 0x002bff10
  // 0x002b05f4: nop
  // 0x002b05f8: sll $a0, $s0, 2
  // 0x002b05fc: addiu $v1, $gp, -31040
  // 0x002b0600: addu $a1, $v1, $a0
  // 0x002b0604: lw $a0, 0($a1)
  // 0x002b0608: beq $a0, $zero, -> 0x002b0664
  // 0x002b060c: nop
  // 0x002b0610: addiu $v1, $zero, 3
  // 0x002b0614: unknown op=0x28 raw=0xa083001a
  // 0x002b0618: lw $a0, 0($a1)
  // 0x002b061c: unknown op=0x25 raw=0x9483002c
}
