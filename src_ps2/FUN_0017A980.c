// Tenchu Wrath of Heaven PS2 - FUN_0017A980 size 64
int FUN_0017A980(){
  // 0x0017a980: addiu $sp, $sp, -16
  // 0x0017a984: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017a988: lw $v1, -29108($gp)
  // 0x0017a98c: beq $v1, $zero, -> 0x0017aa60
  // 0x0017a990: nop
  // 0x0017a994: sw $a0, -29104($gp)
  // 0x0017a998: lui $at, 0x0164
  // 0x0017a99c: unknown op=0x25 raw=0x9423a440
  // 0x0017a9a0: unknown op=0x0a raw=0x28610003
  // 0x0017a9a4: unknown op=0x00 raw=0x0001180a
  // 0x0017a9a8: sll $v0, $v1, 3
  // 0x0017a9ac: unknown op=0x00 raw=0x00431023
  // 0x0017a9b0: sll $v1, $v0, 4
  // 0x0017a9b4: lui $v0, 0x0039
  // 0x0017a9b8: addiu $v0, $v0, 10960
  // 0x0017a9bc: addu $v1, $v0, $v1
}
