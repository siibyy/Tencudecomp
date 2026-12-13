// Tenchu Wrath of Heaven PS2 - FUN_00141160 size 64
int FUN_00141160(){
  // 0x00141160: addiu $sp, $sp, -32
  // 0x00141164: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00141168: VU/COP2 0x7fb00000
  // 0x0014116c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141170: addiu $v0, $zero, 128
  // 0x00141174: sw $v0, 0($a1)
  // 0x00141178: sw $v0, 1288($a0)
  // 0x0014117c: addiu $v0, $zero, 35
  // 0x00141180: unknown op=0x29 raw=0xa48204f8
  // 0x00141184: sw $zero, 1276($a0)
  // 0x00141188: lw $v0, 1264($a0)
  // 0x0014118c: addiu $a0, $v0, 32
  // 0x00141190: addiu $a1, $s0, 32
  // 0x00141194: jal 0x00152070
  // 0x00141198: nop
  // 0x0014119c: unknown op=0x39 raw=0xe6000124
}
