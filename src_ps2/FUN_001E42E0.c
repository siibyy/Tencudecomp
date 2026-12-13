// Tenchu Wrath of Heaven PS2 - FUN_001E42E0 size 64
int FUN_001E42E0(){
  // 0x001e42e0: addiu $sp, $sp, -80
  // 0x001e42e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e42e8: VU/COP2 0x7fb20020
  // 0x001e42ec: VU/COP2 0x7fb10010
  // 0x001e42f0: VU/COP2 0x7fb00000
  // 0x001e42f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e42f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e42fc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e4300: beq $zero, $zero, -> 0x001e45ec
  // 0x001e4304: nop
  // 0x001e4308: sll $v1, $s0, 1
  // 0x001e430c: addu $v1, $v1, $s1
  // 0x001e4310: unknown op=0x21 raw=0x846403d4
  // 0x001e4314: addiu $v1, $zero, 1
  // 0x001e4318: beq $a0, $v1, -> 0x001e44bc
  // 0x001e431c: nop
}
