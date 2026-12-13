// Tenchu Wrath of Heaven PS2 - FUN_00197F30 size 64
int FUN_00197F30(){
  // 0x00197f30: addiu $sp, $sp, -32
  // 0x00197f34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00197f38: VU/COP2 0x7fb00000
  // 0x00197f3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00197f40: lui $a0, 0x0019
  // 0x00197f44: addiu $a0, $a0, 32720
  // 0x00197f48: addiu $a1, $zero, 23000
  // 0x00197f4c: addiu $a2, $zero, 592
  // 0x00197f50: lui $a3, 0x0047
  // 0x00197f54: addiu $a3, $a3, -3240
  // 0x00197f58: jal 0x002e37c0
  // 0x00197f5c: nop
  // 0x00197f60: beq $v0, $zero, -> 0x00197fb8
  // 0x00197f64: nop
  // 0x00197f68: lui $v1, 0x001a
  // 0x00197f6c: addiu $v1, $v1, -31824
}
