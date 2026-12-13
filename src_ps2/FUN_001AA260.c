// Tenchu Wrath of Heaven PS2 - FUN_001AA260 size 64
int FUN_001AA260(){
  // 0x001aa260: addiu $sp, $sp, -80
  // 0x001aa264: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001aa268: VU/COP2 0x7fb30030
  // 0x001aa26c: VU/COP2 0x7fb20020
  // 0x001aa270: VU/COP2 0x7fb10010
  // 0x001aa274: VU/COP2 0x7fb00000
  // 0x001aa278: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001aa27c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001aa280: addiu $s0, $zero, 1
  // 0x001aa284: unknown op=0x21 raw=0x84a3000a
  // 0x001aa288: beq $v1, $zero, -> 0x001aa3c8
  // 0x001aa28c: nop
  // 0x001aa290: addiu $a0, $zero, 6
  // 0x001aa294: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001aa298: jal 0x00240520
  // 0x001aa29c: nop
}
