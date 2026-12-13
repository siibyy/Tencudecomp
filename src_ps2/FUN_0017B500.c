// Tenchu Wrath of Heaven PS2 - FUN_0017B500 size 64
int FUN_0017B500(){
  // 0x0017b500: addiu $sp, $sp, -784
  // 0x0017b504: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0017b508: VU/COP2 0x7fb10020
  // 0x0017b50c: VU/COP2 0x7fb00010
  // 0x0017b510: lui $a3, 0x0039
  // 0x0017b514: addiu $a3, $a3, 12688
  // 0x0017b518: addiu $a2, $sp, 272
  // 0x0017b51c: addiu $a0, $zero, 16
  // 0x0017b520: lq $v1, 0($a3) // PS2 128-bit
  // 0x0017b524: lq $v0, 16($a3) // PS2 128-bit
  // 0x0017b528: addiu $a3, $a3, 32
  // 0x0017b52c: addiu $a0, $a0, -1
  // 0x0017b530: VU/COP2 0x7cc30000
  // 0x0017b534: VU/COP2 0x7cc20010
  // 0x0017b538: addiu $a2, $a2, 32
  // 0x0017b53c: bgtz $a0, -> 0x0017b520 // if >0
}
