// Tenchu Wrath of Heaven PS2 - FUN_00300EC0 size 64
int FUN_00300EC0(){
  // 0x00300ec0: addiu $sp, $sp, -32
  // 0x00300ec4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00300ec8: VU/COP2 0x7fb00000
  // 0x00300ecc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00300ed0: addiu $a0, $s0, 304
  // 0x00300ed4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00300ed8: jal 0x0024ae30
  // 0x00300edc: nop
  // 0x00300ee0: beq $v0, $zero, -> 0x00300f10
  // 0x00300ee4: nop
  // 0x00300ee8: addiu $a0, $s0, 192
  // 0x00300eec: jal 0x00267e50
  // 0x00300ef0: nop
  // 0x00300ef4: addiu $a0, $s0, 192
  // 0x00300ef8: jal 0x00260030
  // 0x00300efc: nop
}
