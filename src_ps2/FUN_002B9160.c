// Tenchu Wrath of Heaven PS2 - FUN_002B9160 size 64
int FUN_002B9160(){
  // 0x002b9160: addiu $sp, $sp, -80
  // 0x002b9164: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002b9168: VU/COP2 0x7fb30030
  // 0x002b916c: VU/COP2 0x7fb20020
  // 0x002b9170: VU/COP2 0x7fb10010
  // 0x002b9174: VU/COP2 0x7fb00000
  // 0x002b9178: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002b917c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002b9180: addiu $s1, $zero, 20
  // 0x002b9184: lw $v1, -27900($gp)
  // 0x002b9188: addiu $v0, $zero, 2
  // 0x002b918c: beq $v1, $v0, -> 0x002b91cc
  // 0x002b9190: nop
  // 0x002b9194: beq $v1, $zero, -> 0x002b91b4
  // 0x002b9198: nop
  // 0x002b919c: addiu $v0, $zero, 1
}
