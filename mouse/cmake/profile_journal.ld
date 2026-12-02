/* Preserve page 253 for encrypted EEPROM update recovery, even after CubeMX regeneration. */
ASSERT(LOADADDR(.tdata) + SIZEOF(.tdata) <= 0x0807E800,
       "Firmware overlaps the profile recovery journal")
