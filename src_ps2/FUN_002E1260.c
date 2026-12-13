// Tenchu Wrath of Heaven PS2 - FUN_002E1260 size 64
int FUN_002E1260(){
  // 0x002e1260: addiu $sp, $sp, -4176
  // 0x002e1264: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e1268: VU/COP2 0x7fb00000
  // 0x002e126c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002e1270: lw $v0, 0($a1)
  // 0x002e1274: addu $a1, $a0, $v0
  // 0x002e1278: addiu $a0, $sp, 32
  // 0x002e127c: lw $a2, 4($s0)
  // 0x002e1280: jal 0x002450f0
  // 0x002e1284: nop
  // 0x002e1288: lw $a0, 8($s0)
  // 0x002e128c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002e1290: jal 0x002e50a0
  // 0x002e1294: nop
  // 0x002e1298: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002e129c: daddu $a0, $zero, $zero // 64-bit PS2
}
