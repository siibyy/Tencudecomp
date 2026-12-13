// Tenchu Wrath of Heaven PS2 - FUN_002B7630 size 64
int FUN_002B7630(){
  // 0x002b7630: addiu $t1, $zero, 8
  // 0x002b7634: addiu $a2, $zero, 448
  // 0x002b7638: daddu $a3, $a2, $zero // 64-bit PS2
  // 0x002b763c: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002b7640: lui $v0, 0x1000
  // 0x002b7644: unknown op=0x00 raw=0x0002183c
  // 0x002b7648: ori $v0, $zero, 0x80ac
  // 0x002b764c: or $v0, $v0, $v1
  // 0x002b7650: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b7654: addiu $v1, $zero, 14
  // 0x002b7658: sd $v1, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b765c: addiu $v0, $zero, 1
  // 0x002b7660: lw $t2, -28784($gp)
  // 0x002b7664: unknown op=0x00 raw=0x004a5823
  // 0x002b7668: sll $t2, $t3, 2
  // 0x002b766c: addu $t2, $t2, $t3
}
