// Tenchu Wrath of Heaven PS2 - FUN_00174350 size 64
int FUN_00174350(){
  // 0x00174350: addiu $sp, $sp, -16
  // 0x00174354: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00174358: lw $v0, -29228($gp)
  // 0x0017435c: beq $v0, $zero, -> 0x00174410
  // 0x00174360: nop
  // 0x00174364: ori $v1, $zero, 0x8000
  // 0x00174368: lw $v0, -29216($gp)
  // 0x0017436c: sd $v1, 0($v0) // PS2 64-bit Store Doubleword
  // 0x00174370: lw $v0, -29216($gp)
  // 0x00174374: addiu $v0, $v0, 8
  // 0x00174378: sw $v0, -29216($gp)
  // 0x0017437c: lw $v0, -29216($gp)
  // 0x00174380: sd $zero, 0($v0) // PS2 64-bit Store Doubleword
  // 0x00174384: lw $v0, -29216($gp)
  // 0x00174388: addiu $v0, $v0, 8
  // 0x0017438c: sw $v0, -29216($gp)
}
