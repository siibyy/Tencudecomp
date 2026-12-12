# Tenchu 3: Wrath of Heaven - Decomp
SLUS_203.97
Progress: 5 / ~7600 MATCHED
Compiler: MW MIPS C Compiler 2.4.1.01 (orig)
Local check: clang --target=mipsel-linux-gnu -mips32 -O2 -fno-pic -mno-abicalls
- FUN_003CDD64 (32 bytes) - MATCHED - wrapper -> FUN_0011898C
- FUN_003F1E0C (32 bytes) - MATCHED - wrapper -> EXT_FUNC(956)
- FUN_003E36B0 (36 bytes) - MATCHED - asm lw 0x487 packed struct
- FUN_003E36D4 (60 bytes) - MATCHED - if (a0->0x14-9) < 115 then call(0)
- FUN_003D5998 (68 bytes) - MATCHED - if (tmp==0 || tmp==-408) return 1
