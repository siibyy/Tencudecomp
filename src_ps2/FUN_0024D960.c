// Tenchu Wrath of Heaven PS2 - FUN_0024D960 size 64
int FUN_0024D960(){
  // 0x0024d960: addiu $sp, $sp, -16
  // 0x0024d964: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024d968: addiu $v0, $zero, 2
  // 0x0024d96c: beq $a0, $v0, -> 0x0024dae8
  // 0x0024d970: nop
  // 0x0024d974: addiu $v0, $zero, 1
  // 0x0024d978: beq $a0, $v0, -> 0x0024dab0
  // 0x0024d97c: nop
  // 0x0024d980: beq $a0, $zero, -> 0x0024d990
  // 0x0024d984: nop
  // 0x0024d988: beq $zero, $zero, -> 0x0024db24
  // 0x0024d98c: nop
  // 0x0024d990: lui $at, 0x0164
  // 0x0024d994: unknown op=0x25 raw=0x9425a440
  // 0x0024d998: unknown op=0x0a raw=0x28a10003
  // 0x0024d99c: bne $at, $zero, -> 0x0024d9b0
}
