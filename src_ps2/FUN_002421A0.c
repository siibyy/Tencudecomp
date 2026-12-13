// Tenchu Wrath of Heaven PS2 - FUN_002421A0 size 64
int FUN_002421A0(){
  // 0x002421a0: addiu $sp, $sp, -144
  // 0x002421a4: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x002421a8: VU/COP2 0x7fb60070
  // 0x002421ac: VU/COP2 0x7fb50060
  // 0x002421b0: VU/COP2 0x7fb40050
  // 0x002421b4: VU/COP2 0x7fb30040
  // 0x002421b8: VU/COP2 0x7fb20030
  // 0x002421bc: VU/COP2 0x7fb10020
  // 0x002421c0: VU/COP2 0x7fb00010
  // 0x002421c4: unknown op=0x39 raw=0xe7b60008
  // 0x002421c8: unknown op=0x39 raw=0xe7b50004
  // 0x002421cc: unknown op=0x39 raw=0xe7b40000
  // 0x002421d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002421d4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002421d8: sw $zero, 0($a0)
  // 0x002421dc: unknown op=0x21 raw=0x84a30344
}
