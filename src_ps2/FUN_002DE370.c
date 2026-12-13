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
  // 0x002de390: lhu $v0, 26($v1)
  // 0x002de394: andi $v0, $v0, 0xfffe
  // 0x002de398: sh $v0, 26($v1)
  // 0x002de39c: lh $v0, 24($v1)
  // 0x002de3a0: sh $v0, 22($v1)
  // 0x002de3a4: sh $a2, 24($v1)
  // 0x002de3a8: COP1 FPU 0x44800000 // hitung 3D
  // 0x002de3ac: nop
}
