// Tenchu Wrath of Heaven PS2 - FUN_00318240 size 64
int FUN_00318240(){
  // 0x00318240: addiu $sp, $sp, -32
  // 0x00318244: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00318248: VU/COP2 0x7fb00000
  // 0x0031824c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00318250: lhu $v1, 3682($a0)
  // 0x00318254: andi $v1, $v1, 0x0002
  // 0x00318258: bne $v1, $zero, -> 0x003182e0
  // 0x0031825c: nop
  // 0x00318260: addiu $a0, $s0, 448
  // 0x00318264: lui $a1, 0x0164
  // 0x00318268: addiu $a1, $a1, -23136
  // 0x0031826c: lwc2 $vf12, 288($s0) // VU PS2
  // 0x00318270: jal 0x00152110
  // 0x00318274: nop
  // 0x00318278: lwc2 $vf0, 3692($s0) // VU PS2
  // 0x0031827c: swc1 $f0, 448($s0) // FPU float
}
