// Tenchu Wrath of Heaven PS2 - FUN_0028302C size 64
int FUN_0028302C(){
  // 0x0028302c: ldc1 $f8, 0($a1) // FPU double
  // 0x00283030: ldc1 $f9, 0($v1) // FPU double
  // 0x00283034: COP2 VU 0x4be84a68 // Vector Unit PS2
  // 0x00283038: lwu $t1, 0($a1) // PS2 LWU
  // 0x0028303c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00283040: addiu $v0, $sp, 944
  // 0x00283044: VU/COP2 0x7c400000
  // 0x00283048: daddu $a0, $s3, $zero // 64-bit PS2
  // 0x0028304c: addiu $a2, $sp, 128
  // 0x00283050: lui $a3, 0x0084
  // 0x00283054: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x00283058: addiu $t1, $sp, 368
  // 0x0028305c: addiu $t2, $zero, 16
  // 0x00283060: addiu $t3, $sp, 1004
  // 0x00283064: jal 0x0022ec80
  // 0x00283068: nop
}
