# BOTF Patch Project

Reverse engineering and patching effort for **Star Trek: The Next Generation — Birth of the Federation** (1999, MicroProse).

## Goals

1. **Fix the memory leak** — SmartHeap fragmentation and unbounded allocation growth that makes late-game sessions unplayable
2. **Fix AI turn processing** — Per-ship AI calculations that scale poorly with fleet size, causing multi-minute turn times past turn 200
3. **Graphics wrapper** — Assess viability of a modern DirectDraw/Direct3D wrapper for compatibility and resolution improvements

## Repository Structure

```
decompile/          Trek.exe.c — Retdec decompile of Trek.exe v1.02
patches/            Binary patches (.patch files with offset/byte descriptions)
reference/          FreeFalcon source (shared MicroProse engine lineage — SmartHeap reference)
tools/              Supporting scripts and utilities
```

## Background

BOTF shares its engine lineage with **Falcon 4.0** (also MicroProse, 1998), including the **SmartHeap** memory allocator. The FreeFalcon open-source project (`reference/freefalcon-central`) provides a reference implementation of the same engine internals, particularly memory management patterns.

Key known issues:
- SmartHeap pools allocated memory and never releases to OS — causes session-long growth
- AI processes each ship individually (1 ship/task force hardcoded) vs. human player's 18-ship formations
- Disabling AI calculation entirely makes turns instantaneous (confirmed by community testing)
- Known AI call site: `0x576d1` (`E8 7A B4 FA FF`)

## References

- [Armada Fleet Command forums](https://www.armadafleetcommand.com/onscreen/botf/)
- [BotF Patcher (SourceForge)](https://sourceforge.net/projects/bofpatcher/)
- [PCGamingWiki](https://www.pcgamingwiki.com/wiki/Star_Trek:_The_Next_Generation_-_Birth_of_the_Federation)
- [FreeFalcon (GitHub)](https://github.com/FreeFalcon/freefalcon-central)
