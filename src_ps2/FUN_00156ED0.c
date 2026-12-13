// Tenchu Wrath of Heaven PS2 - FUN_00156ED0 size 64
int FUN_00156ED0(){
  // 0x00156ed0: lw $a1, 0($a0)
  // 0x00156ed4: unknown op=0x00 raw=0x0005187c
  // 0x00156ed8: unknown op=0x00 raw=0x0003187e
  // 0x00156edc: lui $v0, 0x6f4c
  // 0x00156ee0: ori $v0, $v0, 0x4342
  // 0x00156ee4: beq $v1, $v0, -> 0x00156ef8
  // 0x00156ee8: nop
  // 0x00156eec: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00156ef0: beq $zero, $zero, -> 0x00156f48
  // 0x00156ef4: nop
  // 0x00156ef8: lui $v1, 0x8000
  // 0x00156efc: unknown op=0x00 raw=0x00a31024
  // 0x00156f00: beq $v0, $zero, -> 0x00156f14
  // 0x00156f04: nop
  // 0x00156f08: addiu $v0, $zero, 1
  // 0x00156f0c: beq $zero, $zero, -> 0x00156f48
}
