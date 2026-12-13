// Tenchu Wrath of Heaven PS2 - FUN_002347C0 size 64
int FUN_002347C0(){
  // 0x002347c0: lw $v1, -28832($gp)
  // 0x002347c4: unknown op=0x0a raw=0x28620040
  // 0x002347c8: bne $v0, $zero, -> 0x002347dc
  // 0x002347cc: nop
  // 0x002347d0: addiu $v0, $zero, -1
  // 0x002347d4: beq $zero, $zero, -> 0x00234800
  // 0x002347d8: nop
  // 0x002347dc: sll $v1, $v1, 2
  // 0x002347e0: lui $v0, 0x0059
  // 0x002347e4: addiu $v0, $v0, -1920
  // 0x002347e8: addu $v0, $v0, $v1
  // 0x002347ec: sw $a0, 0($v0)
  // 0x002347f0: lw $v0, -28832($gp)
  // 0x002347f4: addiu $v0, $v0, 1
  // 0x002347f8: sw $v0, -28832($gp)
  // 0x002347fc: daddu $v0, $zero, $zero // 64-bit PS2
}
