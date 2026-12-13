// Tenchu Wrath of Heaven PS2 - FUN_0021E000 size 64
int FUN_0021E000(){
  // 0x0021e000: addiu $sp, $sp, -32
  // 0x0021e004: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021e008: VU/COP2 0x7fb00000
  // 0x0021e00c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021e010: lw $v1, 240($a0)
  // 0x0021e014: addiu $v0, $zero, -33
  // 0x0021e018: and $v0, $v1, $v0
  // 0x0021e01c: sw $v0, 240($a0)
  // 0x0021e020: lwc2 $vf0, 80($a0) // VU PS2
  // 0x0021e024: swc1 $f0, 72($a0) // FPU float
  // 0x0021e028: sh $zero, 1220($a0)
  // 0x0021e02c: lw $v1, 1224($a0)
  // 0x0021e030: lui $v0, 0xffff
  // 0x0021e034: ori $v0, $v0, 0x7fff
  // 0x0021e038: and $v0, $v1, $v0
  // 0x0021e03c: sw $v0, 1224($a0)
}
