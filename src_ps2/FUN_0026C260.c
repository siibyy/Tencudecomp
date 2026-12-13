// Tenchu Wrath of Heaven PS2 - FUN_0026C260 size 64
int FUN_0026C260(){
  // 0x0026c260: addiu $sp, $sp, -80
  // 0x0026c264: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0026c268: VU/COP2 0x7fb20030
  // 0x0026c26c: VU/COP2 0x7fb10020
  // 0x0026c270: VU/COP2 0x7fb00010
  // 0x0026c274: swc1 $f20, 0($sp) // FPU float
  // 0x0026c278: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0026c27c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0026c280: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0026c284: beq $a3, $zero, -> 0x0026c298
  // 0x0026c288: nop
  // 0x0026c28c: sw $zero, -28252($gp)
  // 0x0026c290: beq $zero, $zero, -> 0x0026c2f0
  // 0x0026c294: nop
  // 0x0026c298: lwc2 $vf12, -28252($gp) // VU PS2
  // 0x0026c29c: jal 0x001511c0
}
