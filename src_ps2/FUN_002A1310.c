// Tenchu Wrath of Heaven PS2 - FUN_002A1310 size 64
int FUN_002A1310(){
  // 0x002a1310: addiu $sp, $sp, -320
  // 0x002a1314: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002a1318: VU/COP2 0x7fb30040
  // 0x002a131c: VU/COP2 0x7fb20030
  // 0x002a1320: VU/COP2 0x7fb10020
  // 0x002a1324: VU/COP2 0x7fb00010
  // 0x002a1328: unknown op=0x39 raw=0xe7b60008
  // 0x002a132c: unknown op=0x39 raw=0xe7b50004
  // 0x002a1330: unknown op=0x39 raw=0xe7b40000
  // 0x002a1334: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002a1338: lw $s0, 700($a0)
  // 0x002a133c: lw $s2, 628($a0)
  // 0x002a1340: jal 0x0029d820
  // 0x002a1344: nop
  // 0x002a1348: beq $v0, $zero, -> 0x002a135c
  // 0x002a134c: nop
}
