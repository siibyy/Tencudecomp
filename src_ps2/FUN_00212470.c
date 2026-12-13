// Tenchu Wrath of Heaven PS2 - FUN_00212470 size 64
int FUN_00212470(){
  // 0x00212470: addiu $sp, $sp, -80
  // 0x00212474: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00212478: VU/COP2 0x7fb30030
  // 0x0021247c: VU/COP2 0x7fb20020
  // 0x00212480: VU/COP2 0x7fb10010
  // 0x00212484: VU/COP2 0x7fb00000
  // 0x00212488: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0021248c: addiu $s0, $s3, 1744
  // 0x00212490: lw $s1, 1760($a0)
  // 0x00212494: unknown op=0x21 raw=0x848502f2
  // 0x00212498: addiu $v1, $zero, 2
  // 0x0021249c: beq $a1, $v1, -> 0x002126fc
  // 0x002124a0: nop
  // 0x002124a4: addiu $v1, $zero, 1
  // 0x002124a8: beq $a1, $v1, -> 0x002126c8
  // 0x002124ac: nop
}
