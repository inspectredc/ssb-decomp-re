#include "ovl8_2.hpp"
#include "ovl8_6_1.hpp"
#include "ovl8_7.hpp"
#include "ovl8_11.hpp"
#include "ovl8_11_1.hpp"
#include "ovl8_13_3.hpp"
#include "ovl8_14.hpp"
#include "ovl8_15_2.hpp"
#include "ovl8_16.hpp"
#include "ovl8_19.hpp"
#include "ovl8_20.hpp"
#include "ovl8_21.hpp"
#include "ovl8_22.hpp"
#include "ovl8_24.hpp"
#include "ovl8_25.hpp"
#include "ovl8_26.hpp"
#include "ovl8_27.hpp"
#include "ovl8_28.hpp"
#include "ovl8_29.hpp"

u16 gDBUiNodeTypeCount = 0;

typedef void* (*dbUiNodeHandler)(Unk80372790*, UnkA1*);
typedef struct {
    u32 id;
    dbUiNodeHandler handler;
} dbUiNodeTypeEntry;

extern dbUiNodeTypeEntry gDBUiNodeTypeTable[256];

u16 dbUiNodeTypeFindIndex(s32 id);

void dbUiNodeTypeRegisterHandler(s32 id, dbUiNodeHandler handler) {
    u16 var_v1;

    var_v1 = dbUiNodeTypeFindIndex(id);
    if (var_v1 == 0) {
        gDBUiNodeTypeCount++;
        var_v1 = gDBUiNodeTypeCount;
    }
    gDBUiNodeTypeTable[var_v1 - 1].id = id;
    gDBUiNodeTypeTable[var_v1 - 1].handler = handler;
}

void* dbUiNodeDispatch(UnkA1* arg0, Unk80372790* arg1) {
    u16 temp_v0;

    temp_v0 = dbUiNodeTypeFindIndex(arg0->unk14);
    if (temp_v0 != 0) {
        return gDBUiNodeTypeTable[temp_v0].handler(arg1, arg0);
    }
    return NULL;
}

u16 dbUiNodeTypeFindIndex(s32 id) {
    u16 i;
    u16 index;

    index = 0;
    for (i = 0; i < gDBUiNodeTypeCount; i++) {
        if (id == gDBUiNodeTypeTable[i].id) {
            index = i + 1;
        }
    }
    return index;
}

extern "C" Unk80372790* func_ovl8_80381C80(UnkA1* arg0) {
    Unk80372790* temp_s1;
    Unk80372790_Unk28* var_s0_2;

    temp_s1 = (Unk80372790*)dbUiNodeDispatch(arg0++, NULL);

    while (1) {
        if (arg0->unk10 == 0) {
            break;
        }
        dbUiNodeDispatch(arg0++, temp_s1);
    }
    if (temp_s1 != NULL) {
        var_s0_2 = temp_s1->func_ovl8_80373160();
        while (var_s0_2 != NULL) {
            var_s0_2->func_ovl8_80371AC4();
            if (1) {}
            var_s0_2 = var_s0_2->func_ovl8_80373980();
        }
        temp_s1->func_ovl8_80371AC4();
    }
    return temp_s1;
}

void dbUiNodeListDispatch(Unk80372790* arg0, UnkA1* arg1) {
    while (arg1->unk10 != 0) {
        switch (arg1->unk10) {
            case 1:
            case 4:
            case 6:
                break;
            default:
                dbUiNodeDispatch(arg1, arg0);
                break;
        }

        arg1++;
    }
}

extern "C" void* func_ovl8_803879A0(Unk80372790*, UnkA1*);

void dbUiNodeTypeRegisterHandlers(void) {
    dbUiNodeTypeRegisterHandler('FWIN', Unk80376010::func_ovl8_80376164);
    dbUiNodeTypeRegisterHandler('FHWN', Unk80376010::func_ovl8_80376164);
    dbUiNodeTypeRegisterHandler('FFWN', Unk80376010::func_ovl8_80376164);
    dbUiNodeTypeRegisterHandler('FFHW', Unk80376010::func_ovl8_80376164);
    dbUiNodeTypeRegisterHandler('BWIN', Unk80376530::func_ovl8_80376848);
    dbUiNodeTypeRegisterHandler('BHWN', Unk80376530::func_ovl8_80376848);
    dbUiNodeTypeRegisterHandler('BFWN', Unk80376530::func_ovl8_80376848);
    dbUiNodeTypeRegisterHandler('BFHW', Unk80376530::func_ovl8_80376848);
    dbUiNodeTypeRegisterHandler('SBTN', Unk8037C710::func_ovl8_8037C660);
    dbUiNodeTypeRegisterHandler('STGB', Unk8037C710::func_ovl8_8037C660);
    dbUiNodeTypeRegisterHandler('SOPB', Unk8037C710::func_ovl8_8037C660);
    dbUiNodeTypeRegisterHandler('STCB', Unk8037C710::func_ovl8_8037C660);
    dbUiNodeTypeRegisterHandler('STBN', Unk8037E830::func_ovl8_8037E830);
    dbUiNodeTypeRegisterHandler('STTB', Unk8037E830::func_ovl8_8037E830);
    dbUiNodeTypeRegisterHandler('STOB', Unk8037E830::func_ovl8_8037E830);
    dbUiNodeTypeRegisterHandler('STTC', Unk8037E830::func_ovl8_8037E830);
    dbUiNodeTypeRegisterHandler('BBTN', Unk8037CAF0::func_ovl8_8037CA60);
    dbUiNodeTypeRegisterHandler('BTGB', Unk8037CAF0::func_ovl8_8037CA60);
    dbUiNodeTypeRegisterHandler('BOPB', Unk8037CAF0::func_ovl8_8037CA60);
    dbUiNodeTypeRegisterHandler('BOPT', Unk8037CAF0::func_ovl8_8037CA60);
    dbUiNodeTypeRegisterHandler('BTXB', Unk8037EE64::func_ovl8_8037EE00);
    dbUiNodeTypeRegisterHandler('BTTB', Unk8037EE64::func_ovl8_8037EE00);
    dbUiNodeTypeRegisterHandler('BTOB', Unk8037EE64::func_ovl8_8037EE00);
    dbUiNodeTypeRegisterHandler('BTTC', Unk8037EE64::func_ovl8_8037EE00);
    dbUiNodeTypeRegisterHandler('POPM', Unk80376530::func_ovl8_80376848);
    dbUiNodeTypeRegisterHandler('SPOP', Unk803827A8::func_ovl8_80382710);
    dbUiNodeTypeRegisterHandler('BPOP', Unk80382B44::func_ovl8_80382AE0);
    dbUiNodeTypeRegisterHandler('SVLM', Unk8037FC1C::func_ovl8_8037FBC0);
    dbUiNodeTypeRegisterHandler('BVLM', Unk80380F1C::func_ovl8_80380EC0);
    dbUiNodeTypeRegisterHandler('BCAP', Unk803824F4::func_ovl8_80382490);
    dbUiNodeTypeRegisterHandler('SCAP', Unk8038569C::func_ovl8_80385640);
    dbUiNodeTypeRegisterHandler('CAM ', Unk80382DF4::func_ovl8_80382D90);
    dbUiNodeTypeRegisterHandler('SLED', Unk80384124::func_ovl8_803840C0);
    dbUiNodeTypeRegisterHandler('BLED', Unk803844C4::func_ovl8_80384460);
    dbUiNodeTypeRegisterHandler('SLST', Unk803851E4::func_ovl8_80385180);
    dbUiNodeTypeRegisterHandler('BLST', Unk803854C4::func_ovl8_80385460);
    dbUiNodeTypeRegisterHandler('SBPP', Unk80385AAC::func_ovl8_80385A50);
    dbUiNodeTypeRegisterHandler('SBIP', func_ovl8_803879A0);
}
