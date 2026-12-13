// Tenchu Wrath of Heaven PS2 - FUN_00211270 size 64
int FUN_00211270(){
  // 0x00211270: addiu $sp, $sp, -32
  // 0x00211274: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00211278: VU/COP2 0x7fb00000
  // 0x0021127c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00211280: addiu $a1, $zero, 6
  // 0x00211284: jal 0x0023c2c0
  // 0x00211288: nop
  // 0x0021128c: lui $v0, 0x0080
  // 0x00211290: ori $v0, $v0, 0x1200
  // 0x00211294: sw $v0, 792($s0)
  // 0x00211298: sw $zero, 760($s0)
  // 0x0021129c: lw $v1, 372($s0)
  // 0x002112a0: lui $v0, 0x4000
  // 0x002112a4: or $v0, $v1, $v0
  // 0x002112a8: sw $v0, 372($s0)
  // 0x002112ac: lw $v0, 788($s0)
}
