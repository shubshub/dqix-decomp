#include <globaldefs.h>

struct Struct_ov000_0215767c_9 {
    char unknown_0_[0xe];
    short unknown_e_[3];
    unsigned char unknown_14_[3];
    unsigned char indexCount_17_;
    char unknown_18_[0x20 - 0x18];
    Struct_ov000_0215767c_9* unknown_20_;
};

struct Struct_ov000_02182b04 {
    char unknown_0_[0x14];
    Struct_ov000_0215767c_9* pFirstTarget_14_;
};

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(void* battle, short* indices, int maxCount, int filterFlags);

static inline int inline_ov000_02181b4c(int arg0)
{
    return arg0 >= 0 && arg0 <= 3;
}

// USA: CollectTargetOrPartyCombatantIndices_ov000_02181b4c
extern "C" ARM int CollectTargetOrPartyCombatantIndices_ov000_02181b4c(void* battle, Struct_ov000_02182b04* action, int* outIndices)
{
    int count = 0;
    Struct_ov000_0215767c_9* target;
    for (target = action->pFirstTarget_14_; target != NULL; target = target->unknown_20_) {
        int i;
        for (i = 0; i < target->indexCount_17_; i++) {
            if (i > 0) {
                unsigned char redirectKind = target->unknown_14_[i];
                if (redirectKind != 8 && redirectKind != 6 && redirectKind != 7)
                    break;
            }
            int combatantIndex = target->unknown_e_[i];
            bool var5 = true;
            int* indexCursor = outIndices;
            int j;
            for (j = 0; j < count; j++, indexCursor++) {
                if (*indexCursor == combatantIndex) {
                    var5 = false;
                    break;
                }
            }
            if (var5) {
                if (inline_ov000_02181b4c(combatantIndex)) {
                    short partyIndices[4];
                    count = CollectPartyCombatantIndices_ov000_0215e9fc(battle, partyIndices, 4, 0);
                    indexCursor = outIndices;
                    short* partyIndexCursor = partyIndices;
                    int j;
                    for (j = 0; j < count; j++) {
                        *indexCursor = *partyIndexCursor;
                        indexCursor++;
                        partyIndexCursor++;
                    }
                    return count;
                }
                *indexCursor = combatantIndex;
                count++;
            }
        }
    }
    return count;
}
