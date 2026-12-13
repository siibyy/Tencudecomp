// Tenchu Wrath of Heaven PS2 - FUN_002E9510 size 64
int FUN_002E9510(){
  // 0x002e9510: beq $a2, $zero, -> 0x002e9568
  // 0x002e9514: nop
  // 0x002e9518: lw $t0, 212($a0)
  // 0x002e951c: lui $v1, 0x0100
  // 0x002e9520: or $v1, $t0, $v1
  // 0x002e9524: sw $v1, 212($a0)
  // 0x002e9528: lw $t0, 212($a0)
  // 0x002e952c: lui $v1, 0xfff0
  // 0x002e9530: ori $v1, $v1, 0xffff
  // 0x002e9534: and $v1, $t0, $v1
  // 0x002e9538: sw $v1, 212($a0)
  // 0x002e953c: lui $v1, 0x000f
  // 0x002e9540: and $a2, $a2, $v1
  // 0x002e9544: lui $v1, 0x0040
  // 0x002e9548: addu $a2, $a2, $v1
  // 0x002e954c: lw $v1, 212($a0)
}
