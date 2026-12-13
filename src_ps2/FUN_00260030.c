// Tenchu Wrath of Heaven PS2 - FUN_00260030 size 64
int FUN_00260030(){
  // 0x00260030: addiu $sp, $sp, -32
  // 0x00260034: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00260038: VU/COP2 0x7fb00000
  // 0x0026003c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00260040: lw $a0, 80($a0)
  // 0x00260044: lui $v1, 0x8000
  // 0x00260048: unknown op=0x00 raw=0x00831824
  // 0x0026004c: beq $v1, $zero, -> 0x00260090
  // 0x00260050: nop
  // 0x00260054: addiu $v0, $s0, 288
  // 0x00260058: unknown op=0x36 raw=0xd84e0000
  // 0x0026005c: unknown op=0x36 raw=0xd84f0010
  // 0x00260060: unknown op=0x36 raw=0xd8500020
  // 0x00260064: unknown op=0x36 raw=0xd8510030
  // 0x00260068: addiu $a0, $s0, 256
  // 0x0026006c: addiu $a1, $s0, 224
}
