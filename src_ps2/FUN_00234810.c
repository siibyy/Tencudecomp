// Tenchu Wrath of Heaven PS2 - FUN_00234810 size 64
int FUN_00234810(){
  // 0x00234810: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00234814: beq $zero, $zero, -> 0x00234894
  // 0x00234818: nop
  // 0x0023481c: sll $a1, $a2, 2
  // 0x00234820: lui $v1, 0x0059
  // 0x00234824: addiu $v1, $v1, -1920
  // 0x00234828: addu $a1, $v1, $a1
  // 0x0023482c: lw $v1, 0($a1)
  // 0x00234830: bne $v1, $a0, -> 0x0023488c
  // 0x00234834: nop
  // 0x00234838: sw $zero, 0($a1)
  // 0x0023483c: lw $v1, -28832($gp)
  // 0x00234840: addiu $v1, $v1, -1
  // 0x00234844: sw $v1, -28832($gp)
  // 0x00234848: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x0023484c: beq $zero, $zero, -> 0x00234880
}
