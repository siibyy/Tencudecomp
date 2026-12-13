// Tenchu Wrath of Heaven PS2 - FUN_001EDF80 size 64
int FUN_001EDF80(){
  // 0x001edf80: addiu $sp, $sp, -16
  // 0x001edf84: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001edf88: lw $a1, 784($a0)
  // 0x001edf8c: addiu $v1, $zero, 119
  // 0x001edf90: beq $a1, $v1, -> 0x001ee018
  // 0x001edf94: nop
  // 0x001edf98: addiu $v1, $zero, 118
  // 0x001edf9c: beq $a1, $v1, -> 0x001edffc
  // 0x001edfa0: nop
  // 0x001edfa4: addiu $v1, $zero, 117
  // 0x001edfa8: beq $a1, $v1, -> 0x001edfe0
  // 0x001edfac: nop
  // 0x001edfb0: addiu $v1, $zero, 116
  // 0x001edfb4: beq $a1, $v1, -> 0x001edfc4
  // 0x001edfb8: nop
  // 0x001edfbc: beq $zero, $zero, -> 0x001ee02c
}
