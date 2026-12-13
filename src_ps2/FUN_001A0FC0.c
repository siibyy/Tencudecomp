// Tenchu Wrath of Heaven PS2 - FUN_001A0FC0 size 64
int FUN_001A0FC0(){
  // 0x001a0fc0: addiu $sp, $sp, -48
  // 0x001a0fc4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a0fc8: VU/COP2 0x7fb10010
  // 0x001a0fcc: VU/COP2 0x7fb00000
  // 0x001a0fd0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001a0fd4: beq $zero, $zero, -> 0x001a102c
  // 0x001a0fd8: nop
  // 0x001a0fdc: lw $v1, -29060($gp)
  // 0x001a0fe0: sll $v0, $s0, 1
  // 0x001a0fe4: addu $v0, $v0, $v1
  // 0x001a0fe8: unknown op=0x21 raw=0x84420048
  // 0x001a0fec: beq $v0, $zero, -> 0x001a1028
  // 0x001a0ff0: nop
  // 0x001a0ff4: sll $a1, $s0, 2
  // 0x001a0ff8: addu $v0, $a1, $v1
  // 0x001a0ffc: lw $v1, 32($v0)
}
