// Tenchu Wrath of Heaven PS2 - FUN_002A5530 size 64
int FUN_002A5530(){
  // 0x002a5530: addiu $sp, $sp, -16
  // 0x002a5534: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002a5538: unknown op=0x24 raw=0x9082038b
  // 0x002a553c: sll $v1, $v0, 1
  // 0x002a5540: lui $v0, 0x0164
  // 0x002a5544: addiu $v0, $v0, -23552
  // 0x002a5548: addu $v0, $v0, $v1
  // 0x002a554c: unknown op=0x25 raw=0x94420000
  // 0x002a5550: andi $v0, $v0, 0x0002
  // 0x002a5554: beq $v0, $zero, -> 0x002a5598
  // 0x002a5558: nop
  // 0x002a555c: lw $v0, 820($a0)
  // 0x002a5560: andi $v0, $v0, 0x0008
  // 0x002a5564: beq $v0, $zero, -> 0x002a5598
  // 0x002a5568: nop
  // 0x002a556c: lw $v1, 1192($a0)
}
