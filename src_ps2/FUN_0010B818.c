// Tenchu Wrath of Heaven PS2 - FUN_0010B818 size 64
int FUN_0010B818(){
  // 0x0010b818: addiu $sp, $sp, -96
  // 0x0010b81c: addiu $v0, $zero, -1
  // 0x0010b820: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010b824: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010b828: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x0010b82c: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0010b830: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0010b834: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0010b838: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010b83c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b840: lw $s0, 64($s2)
  // 0x0010b844: beq $a2, $v0, -> 0x0010b858
  // 0x0010b848: sw $zero, 288($s0)
  // 0x0010b84c: unknown op=0x00 raw=0x00a6102a
  // 0x0010b850: unknown op=0x14 raw=0x50400003
  // 0x0010b854: lw $v0, 8($s0)
}
