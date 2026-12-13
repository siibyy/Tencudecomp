// Tenchu Wrath of Heaven PS2 - FUN_002E8250 size 64
int FUN_002E8250(){
  // 0x002e8250: addiu $sp, $sp, -128
  // 0x002e8254: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e8258: VU/COP2 0x7fb20020
  // 0x002e825c: VU/COP2 0x7fb10010
  // 0x002e8260: VU/COP2 0x7fb00000
  // 0x002e8264: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002e8268: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002e826c: lui $at, 0x0005
  // 0x002e8270: addu $at, $a0, $at
  // 0x002e8274: lw $s0, -11596($at)
  // 0x002e8278: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x002e827c: jal 0x002e7a20
  // 0x002e8280: nop
  // 0x002e8284: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x002e8288: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x002e828c: addiu $a1, $zero, 1
}
