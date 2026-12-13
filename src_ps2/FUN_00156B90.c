// Tenchu Wrath of Heaven PS2 - FUN_00156B90 size 64
int FUN_00156B90(){
  // 0x00156b90: addiu $sp, $sp, -32
  // 0x00156b94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00156b98: VU/COP2 0x7fb00000
  // 0x00156b9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00156ba0: lw $a1, -28608($gp)
  // 0x00156ba4: lw $v0, -28760($gp)
  // 0x00156ba8: sll $v1, $v0, 1
  // 0x00156bac: lw $v0, -28788($gp)
  // 0x00156bb0: addu $v1, $v0, $v1
  // 0x00156bb4: sll $v0, $v1, 2
  // 0x00156bb8: addu $v0, $v0, $v1
  // 0x00156bbc: sll $v0, $v0, 4
  // 0x00156bc0: addu $v0, $a0, $v0
  // 0x00156bc4: lq $t0, 112($a1) // PS2 128-bit
  // 0x00156bc8: lq $t1, 128($a1) // PS2 128-bit
  // 0x00156bcc: VU/COP2 0x7c480010
}
