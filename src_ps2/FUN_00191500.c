// Tenchu Wrath of Heaven PS2 - FUN_00191500 size 64
int FUN_00191500(){
  // 0x00191500: lh $a2, 46($a0)
  // 0x00191504: addiu $v1, $zero, 1
  // 0x00191508: beq $a2, $v1, -> 0x00191540
  // 0x0019150c: nop
  // 0x00191510: beq $a2, $zero, -> 0x00191520
  // 0x00191514: nop
  // 0x00191518: beq $zero, $zero, -> 0x00191540
  // 0x0019151c: nop
  // 0x00191520: sb $zero, 4($a1)
  // 0x00191524: sh $v1, 6($a1)
  // 0x00191528: addiu $v1, $zero, -480
  // 0x0019152c: sh $v1, 0($a1)
  // 0x00191530: addiu $v1, $zero, 80
  // 0x00191534: sh $v1, 2($a1)
  // 0x00191538: beq $zero, $zero, -> 0x001915bc
  // 0x0019153c: nop
}
