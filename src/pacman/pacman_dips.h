// pacman_dips.h -- made by tools/mkdips.py from MAME 0.288's pacman (Pac-Man (Midway)); don't edit.
// Its ports: 0 DSW1.
// Command: tools/mkdips.py pacman --title PAC-MAN -o src/pacman/pacman_dips.h
#pragma once
#include "dips/dips.h"

static const dips_switch_t pacman_dips_sw[] = {
    {"LIVES", 0, 0x0c, 0, 4},   // DSW1 Lives
    {"BONUS LIFE", 0, 0x30, 4, 4},   // DSW1 Bonus Life
    {"DIFFICULTY", 0, 0x40, 8, 2},   // DSW1 Difficulty
    {"GHOST NAMES", 0, 0x80, 10, 2},   // DSW1 Ghost Names
    {"COINAGE", 0, 0x03, 12, 4},   // DSW1 Coinage
};

static const dips_option_t pacman_dips_opt[] = {
    {0x00, DIPS_ALWAYS, 0, 0, "1"},
    {0x04, DIPS_ALWAYS, 0, 0, "2"},
    {0x08, DIPS_ALWAYS, 0, 0, "3"},
    {0x0c, DIPS_ALWAYS, 0, 0, "5"},
    {0x00, DIPS_ALWAYS, 0, 0, "10000"},
    {0x10, DIPS_ALWAYS, 0, 0, "15000"},
    {0x20, DIPS_ALWAYS, 0, 0, "20000"},
    {0x30, DIPS_ALWAYS, 0, 0, "NONE"},
    {0x40, DIPS_ALWAYS, 0, 0, "NORMAL"},
    {0x00, DIPS_ALWAYS, 0, 0, "HARD"},
    {0x80, DIPS_ALWAYS, 0, 0, "NORMAL"},
    {0x00, DIPS_ALWAYS, 0, 0, "ALTERNATE"},
    {0x03, DIPS_ALWAYS, 0, 0, "2 COINS/1 CREDIT"},
    {0x01, DIPS_ALWAYS, 0, 0, "1 COIN/1 CREDIT"},
    {0x02, DIPS_ALWAYS, 0, 0, "1 COIN/2 CREDITS"},
    {0x00, DIPS_ALWAYS, 0, 0, "FREE PLAY"},
};

static const dips_game_t pacman_dips = {
    "PAC-MAN", "pacman", 1, 5, 0,
    {0xc9},
    {0xff},
    pacman_dips_sw, pacman_dips_opt,
};
