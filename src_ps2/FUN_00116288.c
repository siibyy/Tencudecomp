// Tenchu Wrath of Heaven PS2 - FUN_00116288 size 64
int FUN_00116288(){
  // 0x00116288: addiu $v1, $zero, 116
  // 0x0011628c: unknown op=0x00 raw=0x0000000c
  // 0x00116290: jr $ra
  // 0x00116294: nop
  // 0x00116298: addiu $v1, $zero, 90
  // 0x0011629c: unknown op=0x00 raw=0x0000000c
  // 0x001162a0: jr $ra
  // 0x001162a4: nop
  // 0x001162a8: srl $a2, $a2, 2
  // 0x001162ac: beq $a2, $zero, -> 0x001162d8
  // 0x001162b0: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x001162b4: nop
  // 0x001162b8: lw $v1, 0($a1)
  // 0x001162bc: addiu $a3, $a3, 1
  // 0x001162c0: addiu $a1, $a1, 4
  // 0x001162c4: unknown op=0x00 raw=0x00e6102b
}
