// Tenchu Wrath of Heaven PS2 - FUN_0028E800 size 64
int FUN_0028E800(){
  // 0x0028e800: addiu $sp, $sp, -80
  // 0x0028e804: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0028e808: VU/COP2 0x7fb30030
  // 0x0028e80c: VU/COP2 0x7fb20020
  // 0x0028e810: VU/COP2 0x7fb10010
  // 0x0028e814: VU/COP2 0x7fb00000
  // 0x0028e818: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0028e81c: unknown op=0x0a raw=0x28c10002
  // 0x0028e820: beq $at, $zero, -> 0x0028e9c4
  // 0x0028e824: nop
  // 0x0028e828: lw $a1, -28756($gp)
  // 0x0028e82c: lui $v1, 0x0800
  // 0x0028e830: unknown op=0x00 raw=0x00a31824
  // 0x0028e834: beq $v1, $zero, -> 0x0028e84c
  // 0x0028e838: nop
  // 0x0028e83c: addiu $s1, $zero, 128
}
