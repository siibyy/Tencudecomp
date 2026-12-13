// Tenchu Wrath of Heaven PS2 - FUN_00210370 size 64
int FUN_00210370(){
  // 0x00210370: lw $a2, -28756($gp)
  // 0x00210374: lui $v1, 0x0800
  // 0x00210378: and $v1, $a2, $v1
  // 0x0021037c: beq $v1, $zero, -> 0x002103bc
  // 0x00210380: nop
  // 0x00210384: sll $v1, $a1, 2
  // 0x00210388: addu $a1, $v1, $a1
  // 0x0021038c: sll $v1, $a1, 2
  // 0x00210390: addu $v1, $a1, $v1
  // 0x00210394: sll $a2, $v1, 1
  // 0x00210398: lui $v1, 0x8888
  // 0x0021039c: ori $v1, $v1, 0x8889
  // 0x002103a0: mult $v1, $a2
  // 0x002103a4: srl $a1, $a2, 31
  // 0x002103a8: nop
  // 0x002103ac: mfhi $v1
}
