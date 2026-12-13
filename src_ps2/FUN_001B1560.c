// Tenchu Wrath of Heaven PS2 - FUN_001B1560 size 64
int FUN_001B1560(){
  // 0x001b1560: addiu $sp, $sp, -80
  // 0x001b1564: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b1568: VU/COP2 0x7fb20030
  // 0x001b156c: VU/COP2 0x7fb10020
  // 0x001b1570: VU/COP2 0x7fb00010
  // 0x001b1574: swc1 $f20, 0($sp) // FPU float
  // 0x001b1578: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b157c: COP1 FPU 0x46006506 // hitung 3D
  // 0x001b1580: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b1584: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001b1588: lui $a0, 0x001b
  // 0x001b158c: addiu $a0, $a0, 5728
  // 0x001b1590: addiu $a1, $zero, 23000
  // 0x001b1594: addiu $a2, $zero, 144
  // 0x001b1598: lui $a3, 0x0047
  // 0x001b159c: addiu $a3, $a3, -2632
}
