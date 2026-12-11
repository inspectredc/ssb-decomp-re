#ifndef _OVL8_15_H
#define _OVL8_15_H

#include "ovl8_2.hpp"
#include "ovl8_5.hpp"

typedef struct Unk8038ADD0 {
	s16 unk0;
	s16 unk2;
	s16 unk4;
	s16 unk6;
	s32 unk8;
} Unk8038ADD0;

class Unk8037F300 : public Unk80372790_Unk28 {
public:
    Unk8037F300();
    Unk8037F300(UnkA1* arg1, Unk80372790* arg2);
    virtual ~Unk8037F300();
    virtual void func_ovl8_80371D00(void);
    virtual void func_ovl8_8037F654(s16 arg1);
    virtual void func_ovl8_8037F668(DBMenuPosition* arg1);
    virtual s32 func_ovl8_80373AC4(Vec2h arg1);
    virtual s32 func_ovl8_80373828(menuCursorStruct* arg1);

    s32 ovl815unk3C;
    s16 ovl815unk40;
    Unk8038ADD0* ovl815unk44;
    Unk8038ADD0* ovl815unk48;
};

#endif // _OVL8_15_H
