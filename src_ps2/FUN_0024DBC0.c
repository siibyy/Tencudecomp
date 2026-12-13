// Tenchu Wrath of Heaven PS2 - FUN_0024DBC0 size 64
int FUN_0024DBC0(){
  // 0x0024dbc0: lui $at, 0x0176
  // 0x0024dbc4: lb $t1, -10063($at)
  // 0x0024dbc8: nop
  // 0x0024dbcc: sll $t0, $t1, 2
  // 0x0024dbd0: lui $a3, 0x0176
  // 0x0024dbd4: addiu $a3, $a3, -10063
  // 0x0024dbd8: addu $t2, $a3, $t0
  // 0x0024dbdc: lb $t1, 0($t2)
  // 0x0024dbe0: addiu $a2, $zero, -1
  // 0x0024dbe4: beq $t1, $a2, -> 0x0024dc78
  // 0x0024dbe8: nop
