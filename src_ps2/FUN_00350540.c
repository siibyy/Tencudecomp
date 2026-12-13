// Tenchu Wrath of Heaven PS2 - FUN_00350540 size 64
int FUN_00350540(){
  // 0x00350540: addiu $sp, $sp, -32
  // 0x00350544: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00350548: VU/COP2 0x7fb00000
  // 0x0035054c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00350550: lw $v1, -28456($gp)
  // 0x00350554: andi $v1, $v1, 0x0001
  // 0x00350558: beq $v1, $zero, -> 0x00350570
  // 0x0035055c: nop
  // 0x00350560: jal 0x002e3880
  // 0x00350564: nop
  // 0x00350568: beq $zero, $zero, -> 0x0035069c
  // 0x0035056c: nop
  // 0x00350570: lui $at, 0x0050
  // 0x00350574: lw $v1, 3692($at)
  // 0x00350578: andi $v1, $v1, 0x0001
  // 0x0035057c: beq $v1, $zero, -> 0x0035069c
}
