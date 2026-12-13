// Tenchu Wrath of Heaven PS2 - FUN_00101060 size 64
int FUN_00101060(){
  // 0x00101060: addiu $sp, $sp, -48
  // 0x00101064: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00101068: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010106c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00101070: andi $s0, $a1, 0x0001
  // 0x00101074: addiu $a0, $zero, 40
  // 0x00101078: unknown op=0x00 raw=0x02041018
  // 0x0010107c: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00101080: jal 0x00100868
  // 0x00101084: addu $a0, $v0, $s1
  // 0x00101088: beq $s0, $zero, -> 0x001010a0
  // 0x0010108c: nop
  // 0x00101090: jal 0x00100ce0
  // 0x00101094: addiu $a0, $s1, 320
  // 0x00101098: beq $zero, $zero, -> 0x001010ac
  // 0x0010109c: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
}
