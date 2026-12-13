// Tenchu Wrath of Heaven PS2 - FUN_001B3000 size 64
int FUN_001B3000(){
  // 0x001b3000: addiu $sp, $sp, -64
  // 0x001b3004: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b3008: VU/COP2 0x7fb20020
  // 0x001b300c: VU/COP2 0x7fb10010
  // 0x001b3010: VU/COP2 0x7fb00000
  // 0x001b3014: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b3018: addiu $s1, $zero, 1
  // 0x001b301c: unknown op=0x21 raw=0x84830036
  // 0x001b3020: beq $v1, $zero, -> 0x001b3160
  // 0x001b3024: nop
  // 0x001b3028: addiu $a0, $zero, 6
  // 0x001b302c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001b3030: jal 0x00240520
  // 0x001b3034: nop
  // 0x001b3038: lw $a0, -28464($gp)
  // 0x001b303c: jal 0x002b5e30
}
