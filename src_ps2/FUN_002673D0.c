// Tenchu Wrath of Heaven PS2 - FUN_002673D0 size 64
int FUN_002673D0(){
  // 0x002673d0: addiu $sp, $sp, -96
  // 0x002673d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002673d8: VU/COP2 0x7fb30040
  // 0x002673dc: VU/COP2 0x7fb20030
  // 0x002673e0: VU/COP2 0x7fb10020
  // 0x002673e4: VU/COP2 0x7fb00010
  // 0x002673e8: unknown op=0x39 raw=0xe7b40000
  // 0x002673ec: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002673f0: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002673f4: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002673f8: lw $s0, 40($a1)
  // 0x002673fc: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x00267400: jal 0x0025efd0
  // 0x00267404: nop
  // 0x00267408: unknown op=0x25 raw=0x9643016a
  // 0x0026740c: unknown op=0x0a raw=0x28610002
}
