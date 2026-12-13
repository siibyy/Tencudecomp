// Tenchu Wrath of Heaven PS2 - FUN_00229CD0 size 64
int FUN_00229CD0(){
  // 0x00229cd0: addiu $sp, $sp, -32
  // 0x00229cd4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00229cd8: VU/COP2 0x7fb00000
  // 0x00229cdc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00229ce0: lw $a1, -28904($gp)
  // 0x00229ce4: jal 0x00229c60
  // 0x00229ce8: nop
  // 0x00229cec: unknown op=0x29 raw=0xa6020000
  // 0x00229cf0: unknown op=0x21 raw=0x86020000
  // 0x00229cf4: beq $v0, $zero, -> 0x00229d08
  // 0x00229cf8: nop
  // 0x00229cfc: lw $v0, -28904($gp)
  // 0x00229d00: beq $zero, $zero, -> 0x00229d0c
  // 0x00229d04: nop
  // 0x00229d08: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00229d0c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}
