// Tenchu Wrath of Heaven PS2 - FUN_002E1060 size 64
int FUN_002E1060(){
  // 0x002e1060: addiu $sp, $sp, -16
  // 0x002e1064: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e1068: lh $v0, 0($a1)
  // 0x002e106c: sll $v0, $v0, 4
  // 0x002e1070: addiu $v0, $v0, 8
  // 0x002e1074: sh $v0, 32($a0)
  // 0x002e1078: lh $v0, 2($a1)
  // 0x002e107c: sll $v0, $v0, 4
  // 0x002e1080: addiu $v0, $v0, 8
  // 0x002e1084: sh $v0, 34($a0)
  // 0x002e1088: lh $v0, 4($a1)
  // 0x002e108c: addiu $v0, $v0, -1
  // 0x002e1090: sll $v1, $v0, 4
  // 0x002e1094: lh $v0, 32($a0)
  // 0x002e1098: addu $v0, $v0, $v1
  // 0x002e109c: sh $v0, 36($a0)
}
