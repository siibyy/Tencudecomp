// Tenchu Wrath of Heaven PS2 - FUN_00345EE0 size 64
int FUN_00345EE0(){
  // 0x00345ee0: addiu $sp, $sp, -96
  // 0x00345ee4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00345ee8: VU/COP2 0x7fb30030
  // 0x00345eec: VU/COP2 0x7fb20020
  // 0x00345ef0: VU/COP2 0x7fb10010
  // 0x00345ef4: VU/COP2 0x7fb00000
  // 0x00345ef8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00345efc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00345f00: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00345f04: beq $zero, $zero, -> 0x0034647c
  // 0x00345f08: nop
  // 0x00345f0c: sll $v1, $s0, 1
  // 0x00345f10: addu $a1, $v1, $s2
  // 0x00345f14: unknown op=0x21 raw=0x84a40e10
  // 0x00345f18: addiu $v1, $zero, 1
  // 0x00345f1c: beq $a0, $v1, -> 0x0034630c
}
