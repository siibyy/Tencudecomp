// Tenchu Wrath of Heaven PS2 - FUN_00104200 size 64
int FUN_00104200(){
  // 0x00104200: unknown op=0x11 raw=0x44800000
  // 0x00104204: unknown op=0x11 raw=0x46006034
  // 0x00104208: lui $at, 0x3fc9
  // 0x0010420c: ori $at, $at, 0x0fdb
  // 0x00104210: unknown op=0x11 raw=0x44810000
  // 0x00104214: unknown op=0x11 raw=0x45000004
  // 0x00104218: nop
  // 0x0010421c: unknown op=0x11 raw=0x460c0300
  // 0x00104220: j 0x00104230
  // 0x00104224: addiu $a3, $zero, 1
  // 0x00104228: unknown op=0x11 raw=0x460c0301
  // 0x0010422c: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00104230: unknown op=0x11 raw=0x44086000
  // 0x00104234: unknown op=0x12 raw=0x48a83000
  // 0x00104238: daddu $a2, $ra, $zero // 64-bit PS2
  // 0x0010423c: jal 0x00104038
}
