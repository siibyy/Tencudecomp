// Tenchu Wrath of Heaven PS2 - FUN_00171570 size 64
int FUN_00171570(){
  // 0x00171570: lw $a1, -28756($gp)
  // 0x00171574: lui $v1, 0x0800
  // 0x00171578: unknown op=0x00 raw=0x00a31824
  // 0x0017157c: beq $v1, $zero, -> 0x001715c8
  // 0x00171580: nop
  // 0x00171584: lw $a1, 76($a0)
  // 0x00171588: addiu $v1, $zero, 4
  // 0x0017158c: bne $a1, $v1, -> 0x001715ac
  // 0x00171590: nop
  // 0x00171594: sw $zero, 76($a0)
  // 0x00171598: lw $v1, 80($a0)
  // 0x0017159c: addiu $v1, $v1, 2
  // 0x001715a0: sw $v1, 80($a0)
  // 0x001715a4: beq $zero, $zero, -> 0x001715d4
  // 0x001715a8: nop
  // 0x001715ac: addiu $v1, $a1, 1
}
