// Tenchu Wrath of Heaven PS2 - FUN_0029D3D0 size 64
int FUN_0029D3D0(){
  // 0x0029d3d0: lw $a3, 700($a0)
  // 0x0029d3d4: lw $a2, 0($a3)
  // 0x0029d3d8: sll $v1, $a1, 1
  // 0x0029d3dc: addu $v1, $v1, $a1
  // 0x0029d3e0: sll $v1, $v1, 2
  // 0x0029d3e4: addu $v1, $v1, $a2
  // 0x0029d3e8: unknown op=0x24 raw=0x90630001
  // 0x0029d3ec: sll $a1, $v1, 4
  // 0x0029d3f0: lw $v1, 4($a3)
  // 0x0029d3f4: addu $v1, $v1, $a1
  // 0x0029d3f8: lq $t0, 0($v1) // PS2 128-bit
  // 0x0029d3fc: VU/COP2 0x7c880120
  // 0x0029d400: jr $ra
  // 0x0029d404: nop
  // 0x0029d408: nop
  // 0x0029d40c: nop
}
