// Tenchu Wrath of Heaven PS2 - FUN_00202520 size 64
int FUN_00202520(){
  // 0x00202520: addiu $sp, $sp, -32
  // 0x00202524: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00202528: VU/COP2 0x7fb00000
  // 0x0020252c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00202530: unknown op=0x21 raw=0x848204b8
  // 0x00202534: unknown op=0x11 raw=0x44820000
  // 0x00202538: nop
  // 0x0020253c: unknown op=0x11 raw=0x46800020
  // 0x00202540: unknown op=0x11 raw=0x460004e4
  // 0x00202544: unknown op=0x11 raw=0x44029800
  // 0x00202548: unknown op=0x11 raw=0x46809860
  // 0x0020254c: lw $v1, -28756($gp)
  // 0x00202550: lui $v0, 0x0800
  // 0x00202554: unknown op=0x00 raw=0x00621024
  // 0x00202558: beq $v0, $zero, -> 0x00202574
  // 0x0020255c: nop
}
