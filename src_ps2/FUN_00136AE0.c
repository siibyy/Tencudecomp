// Tenchu Wrath of Heaven PS2 - FUN_00136AE0 size 64
int FUN_00136AE0(){
  // 0x00136ae0: addiu $sp, $sp, -32
  // 0x00136ae4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00136ae8: VU/COP2 0x7fb00000
  // 0x00136aec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00136af0: addiu $v0, $zero, 4160
  // 0x00136af4: sw $v0, 0($a1)
  // 0x00136af8: sw $v0, 1288($a0)
  // 0x00136afc: addiu $v0, $zero, 10
  // 0x00136b00: unknown op=0x29 raw=0xa48204f8
  // 0x00136b04: addiu $v0, $zero, 1
  // 0x00136b08: unknown op=0x29 raw=0xa48202f6
  // 0x00136b0c: lw $v0, 1264($a0)
  // 0x00136b10: addiu $a0, $v0, 32
  // 0x00136b14: addiu $a1, $s0, 32
  // 0x00136b18: jal 0x00152070
  // 0x00136b1c: nop
}
