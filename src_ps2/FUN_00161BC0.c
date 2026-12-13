// Tenchu Wrath of Heaven PS2 - FUN_00161BC0 size 64
int FUN_00161BC0(){
  // 0x00161bc0: addiu $sp, $sp, -48
  // 0x00161bc4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00161bc8: VU/COP2 0x7fb00000
  // 0x00161bcc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00161bd0: unknown op=0x21 raw=0x848502f2
  // 0x00161bd4: addiu $v1, $zero, 1
  // 0x00161bd8: beq $a1, $v1, -> 0x00161c50
  // 0x00161bdc: nop
  // 0x00161be0: beq $a1, $zero, -> 0x00161bf0
  // 0x00161be4: nop
  // 0x00161be8: beq $zero, $zero, -> 0x00161d9c
  // 0x00161bec: nop
  // 0x00161bf0: addiu $a1, $zero, 6
  // 0x00161bf4: jal 0x0023c2c0
  // 0x00161bf8: nop
  // 0x00161bfc: lw $v0, 792($s0)
}
