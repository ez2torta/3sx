/**
 * @file pl03win_en.c
 * Yun Win Quotes (English)
 */

#include "sf33rd/Source/Game/message/en/pl03win_en.h"
#include "common.h"

static s8* msgWinPL03_00P[1] = { "" };
static s8* msgWinPL03_01P[1] = { "" };
static s8* msgWinPL03_02P[1] = { "" };
static s8* msgWinPL03_03P[1] = { "" };
static s8* msgWinPL03_04P[1] = { "" };
static s8* msgWinPL03_05P[1] = { "" };
static s8* msgWinPL03_06P[1] = { "" };
static s8* msgWinPL03_07P[1] = { "" };
static s8* msgWinPL03_08P[1] = { "" };
static s8* msgWinPL03_09P[1] = { "" };
static s8* msgWinPL03_10P[1] = { "" };
static s8* msgWinPL03_11P[1] = { "" };
static s8* msgWinPL03_12P[1] = { "" };
static s8* msgWinPL03_13P[1] = { "" };
static s8* msgWinPL03_14P[1] = { "" };
static s8* msgWinPL03_15P[1] = { "" };
static s8* msgWinPL03_16P[1] = { "" };
static s8* msgWinPL03_17P[1] = { "" };
static s8* msgWinPL03_18P[1] = { "" };
static s8* msgWinPL03_19P[1] = { "" };
static s8* msgWinPL03_20P[2] = {
    "   Yo. Soy. El hueon. Mas perro que hay!        ",
    "   Y ustedes no estan a este nivel.             ",
};
static s8* msgWinPL03_21P[2] = {
    "   Young Hou, Santiago, Concepcion.             ",
    "   No tienen cocos pa' venir a pelear.          ",
};
static s8* msgWinPL03_22P[2] = {
    "   Lad que? Lad callampa, Lad pico,             ",
    "   Lad coco... conchetumare!                    ",
};
static s8* msgWinPL03_23P[2] = {
    "   Thiago Silva los va a recibir                ",
    "   con una escopeta mas grande!                 ",
};
static s8* msgWinPL03_24P[2] = {
    "   CHUUUPAME EL PIIIIIICO! JA!                  ",
    "   Anda a cortarte el pelo, conchetumare!       ",
};
static s8* msgWinPL03_25P[1] = { "   Estoy enamorado.                             " };
static s8* msgWinPL03_26P[2] = {
    "   Te voy a sacar los ojos,                     ",
    "   conchetumare. Te voy a sacar los ojos!       ",
};
static s8* msgWinPL03_27P[2] = {
    "   SAQUEN los pasajes de vuelta                 ",
    "   en estos momentos, conchetumare!             ",
};

static s8** msgWinAdrPL03[28] = {
    msgWinPL03_00P, msgWinPL03_01P, msgWinPL03_02P, msgWinPL03_03P, msgWinPL03_04P, msgWinPL03_05P, msgWinPL03_06P,
    msgWinPL03_07P, msgWinPL03_08P, msgWinPL03_09P, msgWinPL03_10P, msgWinPL03_11P, msgWinPL03_12P, msgWinPL03_13P,
    msgWinPL03_14P, msgWinPL03_15P, msgWinPL03_16P, msgWinPL03_17P, msgWinPL03_18P, msgWinPL03_19P, msgWinPL03_20P,
    msgWinPL03_21P, msgWinPL03_22P, msgWinPL03_23P, msgWinPL03_24P, msgWinPL03_25P, msgWinPL03_26P, msgWinPL03_27P,
};

static s8 msgWinCtrPL03[28] = {
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 1, 2, 2,
};

MessageTable pl03win_usa_tbl = { msgWinAdrPL03, msgWinCtrPL03 };
