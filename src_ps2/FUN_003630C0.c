// Tenchu Wrath of Heaven PS2 - FUN_003630C0 size 64
int FUN_003630C0(){
  // 0x003630c0: addiu $sp, $sp, -32
  // 0x003630c4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003630c8: VU/COP2 0x7fb00000
  // 0x003630cc: lhu $v1, 4($a0)
  // 0x003630d0: addiu $v0, $zero, 1
  // 0x003630d4: beq $v1, $v0, -> 0x00363100
  // 0x003630d8: nop
  // 0x003630dc: beq $v1, $zero, -> 0x003630ec
  // 0x003630e0: nop
  // 0x003630e4: beq $zero, $zero, -> 0x003631a0
  // 0x003630e8: nop
  // 0x003630ec: lbu $v0, 2($a0)
  // 0x003630f0: ori $v0, $v0, 0x0010
  // 0x003630f4: sb $v0, 2($a0)
  // 0x003630f8: beq $zero, $zero, -> 0x003631a0
  // 0x003630fc: nop
}
