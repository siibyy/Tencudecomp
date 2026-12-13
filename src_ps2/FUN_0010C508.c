// Tenchu Wrath of Heaven PS2 - FUN_0010C508 size 64
int FUN_0010C508(){
  // 0x0010c508: addiu $sp, $sp, -32
  // 0x0010c50c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010c510: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010c514: jal 0x00115ba0
  // 0x0010c518: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010c51c: lui $a1, 0x1000
  // 0x0010c520: lui $a3, 0x0001
  // 0x0010c524: ori $a1, $a1, 0xf520
  // 0x0010c528: lui $a2, 0x1000
  // 0x0010c52c: lw $v0, 0($a1)
  // 0x0010c530: ori $a2, $a2, 0xf590
  // 0x0010c534: lui $v1, 0x1000
  // 0x0010c538: lui $a0, 0xfffe
  // 0x0010c53c: or $v0, $v0, $a3
  // 0x0010c540: ori $v1, $v1, 0xb000
  // 0x0010c544: sw $v0, 0($a2)
}
