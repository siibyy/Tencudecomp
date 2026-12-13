// Tenchu Wrath of Heaven PS2 - FUN_0021DE20 size 64
int FUN_0021DE20(){
  // 0x0021de20: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0021de24: lw $a1, 1264($a0)
  // 0x0021de28: unknown op=0x24 raw=0x90a7038b
  // 0x0021de2c: unknown op=0x24 raw=0x9083009c
  // 0x0021de30: beq $v1, $zero, -> 0x0021de44
  // 0x0021de34: nop
  // 0x0021de38: addiu $v0, $zero, 1
  // 0x0021de3c: beq $zero, $zero, -> 0x0021df30
  // 0x0021de40: nop
  // 0x0021de44: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0021de48: sll $v1, $a3, 1
  // 0x0021de4c: addu $v1, $v1, $a3
  // 0x0021de50: sll $a1, $v1, 2
  // 0x0021de54: lui $v1, 0x0059
  // 0x0021de58: addiu $v1, $v1, -5536
  // 0x0021de5c: addu $t0, $v1, $a1
}
