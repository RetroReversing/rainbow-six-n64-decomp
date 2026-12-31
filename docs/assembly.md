# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | 9: `yieldCurrentTask`, `func_80022470`, `func_80022538`, `func_800226EC`, `func_80022834`, … |
| clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | 5: `func_8007AD30`, `func_8007AFA0`, `func_8007B130`, `func_8007B390`, `func_8007B480` |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 2: `gExceptionVectorCode`, `func_80075CA4` |
| you set it aside: agent proposal (manual-2688cb8570b64806), applied by manual-2688cb8570b64806: Hand-written stack-pointer restore stub (4 insns, 0x8001D840-0x8001D84F): \`lui $sp, %hi(D_8008F630 + 0x35028); lw $sp, %lo(D_8008F630 + (0x35028 & 0xFFFF))($sp); jr $ra; nop\`. Overwrites $sp directly from a global saved by func_8001D830 (stack-switch / coroutine helper), immediately preceding already-set-aside hand-written asm routines func_8001D850 (45 insns, \`/\* handwritten instruction \*/\`, stack-magic 0x93458276) and func_8001D904 (30 insns, called directly after func_8001D840 from func_80019204). No plain C construct or GCC 2.7.2 builtin assigns a global directly to $sp (only inline asm or global/local register asm could, which are not plain C). Prior note by claude-haiku-130 also recommended assembly/not_c label. | 1: `func_8001D840` |
| writes s0 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8001D904` |
| uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 1: `func_800227C4` |
| uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 1: `func_800227F8` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_80075A54` |
| Exact signature of the low-word-first 64-bit multiply assembly helper. | 1: `mul64_low_first` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x8001D840` | `func_8001D840` | 16 bytes | you set it aside: agent proposal (manual-2688cb8570b64806), applied by manual-2688cb8570b64806: Hand-written stack-pointer restore stub (4 insns, 0x8001D840-0x8001D84F): \`lui $sp, %hi(D_8008F630 + 0x35028); lw $sp, %lo(D_8008F630 + (0x35028 & 0xFFFF))($sp); jr $ra; nop\`. Overwrites $sp directly from a global saved by func_8001D830 (stack-switch / coroutine helper), immediately preceding already-set-aside hand-written asm routines func_8001D850 (45 insns, \`/\* handwritten instruction \*/\`, stack-magic 0x93458276) and func_8001D904 (30 insns, called directly after func_8001D840 from func_80019204). No plain C construct or GCC 2.7.2 builtin assigns a global directly to $sp (only inline asm or global/local register asm could, which are not plain C). Prior note by claude-haiku-130 also recommended assembly/not_c label. | Agents agreed |
| `0x8001D850` | `yieldCurrentTask` | 180 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8001D904` | `func_8001D904` | 120 bytes | writes s0 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80022470` | `func_80022470` | 200 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80022538` | `func_80022538` | 436 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x800226EC` | `func_800226EC` | 216 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x800227C4` | `func_800227C4` | 52 bytes | uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x800227F8` | `func_800227F8` | 60 bytes | uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x80022834` | `func_80022834` | 36 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80022858` | `func_80022858` | 384 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x800229D8` | `func_800229D8` | 36 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80022A00` | `func_80022A00` | 172 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80022AAC` | `func_80022AAC` | 1,596 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x800754E0` | `gExceptionVectorCode` | 1,396 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80075A54` | `func_80075A54` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80075CA4` | `func_80075CA4` | 392 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8007AD30` | `func_8007AD30` | 112 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x8007ADA4` | `mul64_low_first` | 52 bytes | Exact signature of the low-word-first 64-bit multiply assembly helper. | Its instructions or the project's files |
| `0x8007AFA0` | `func_8007AFA0` | 356 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x8007B130` | `func_8007B130` | 64 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x8007B390` | `func_8007B390` | 236 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x8007B480` | `func_8007B480` | 244 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
