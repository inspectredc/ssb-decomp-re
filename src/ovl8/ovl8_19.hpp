#ifndef _OVL8_19_H
#define _OVL8_19_H

#include "ovl8_5.hpp"

class Unk803820B0 : public Unk80372790_Unk28 {
public:
    Unk803820B0();
    Unk803820B0(UnkA1* arg1, Unk80372790* arg2, char* arg3);
    virtual ~Unk803820B0();
    virtual void func_ovl8_80373930(char* arg1);
    virtual void func_ovl8_80371D00(void);

    char* unk3C;
};

class Unk803824F4 : public Unk803820B0 {
public:
    static void* func_ovl8_80382490(Unk80372790* arg0, UnkA1* arg1);

    Unk803824F4();
    Unk803824F4(UnkA1* arg1, Unk80372790* arg2, char* arg3);
    virtual ~Unk803824F4();
};

#endif // _OVL8_19_H
