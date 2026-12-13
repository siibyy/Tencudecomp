// Tenchu Wrath of Heaven PS2 - FUN_001ABFC0 size 64
int FUN_001ABFC0(){
  // 0x001abfc0: addiu $sp, $sp, -720
  // 0x001abfc4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001abfc8: VU/COP2 0x7fb40050
  // 0x001abfcc: VU/COP2 0x7fb30040
  // 0x001abfd0: VU/COP2 0x7fb20030
  // 0x001abfd4: VU/COP2 0x7fb10020
  // 0x001abfd8: VU/COP2 0x7fb00010
  // 0x001abfdc: swc1 $f21, 4($sp) // FPU float
  // 0x001abfe0: swc1 $f20, 0($sp) // FPU float
  // 0x001abfe4: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x001abfe8: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x001abfec: addiu $a3, $sp, 688
  // 0x001abff0: lq $t0, 48($a0) // PS2 128-bit
  // 0x001abff4: VU/COP2 0x7ce80000
  // 0x001abff8: lui $v0, 0x3f80
  // 0x001abffc: sw $v0, 700($sp)
}
