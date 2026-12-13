// Tenchu Wrath of Heaven PS2 - FUN_00222820 size 64
int FUN_00222820(){
  // 0x00222820: addiu $sp, $sp, -96
  // 0x00222824: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00222828: VU/COP2 0x7fb30040
  // 0x0022282c: VU/COP2 0x7fb20030
  // 0x00222830: VU/COP2 0x7fb10020
  // 0x00222834: VU/COP2 0x7fb00010
  // 0x00222838: unknown op=0x39 raw=0xe7b40000
  // 0x0022283c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00222840: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00222844: lui $v1, 0x8000
  // 0x00222848: lw $v0, 1224($a0)
  // 0x0022284c: unknown op=0x00 raw=0x00431024
  // 0x00222850: beq $v0, $zero, -> 0x00222890
  // 0x00222854: nop
  // 0x00222858: unknown op=0x31 raw=0xc66004ec
  // 0x0022285c: unknown op=0x11 raw=0x460c0034
}
