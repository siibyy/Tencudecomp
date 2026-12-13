// Tenchu Wrath of Heaven PS2 - FUN_002DE370 size 64
int FUN_002DE370(){
  // 0x002de370: sll $v0, $a1, 2
  // 0x002de374: addu $v0, $v0, $a0
  // 0x002de378: lw $v1, 176($v0)
  // 0x002de37c: bne $v1, $zero, -> 0x002de390
  // 0x002de380: nop
  // 0x002de384: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002de388: beq $zero, $zero, -> 0x002de3f8
  // 0x002de38c: nop
  // 0x002de390: unknown op=0x25 raw=0x9462001a
  // 0x002de394: andi $v0, $v0, 0xfffe
  // 0x002de398: unknown op=0x29 raw=0xa462001a
  // 0x002de39c: unknown op=0x21 raw=0x84620018
  // 0x002de3a0: unknown op=0x29 raw=0xa4620016
  // 0x002de3a4: unknown op=0x29 raw=0xa4660018
  // 0x002de3a8: unknown op=0x11 raw=0x44800000
  // 0x002de3ac: nop
}
