#include "Resource/ActionDataTables.h"
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

struct Struct_ov025_021ed634 { char unknown_0_[0xc]; short unknown_c_; };
struct Struct_ov000_02159f7c;
struct Struct_020e4e38;
struct PartyMember_02054000;
struct MessageWindow_020465c0;

struct BattleAction_ov000_0215440c {
    unsigned short unknown_0_;
    short unknown_2_;
    char unknown_4_[2];
    short unknown_6_;
    char unknown_8_;
    unsigned char targetCount_9_;
};
struct BattleAction_ov000_0215440c_2;
struct Struct_ov000_0215440c_5 {
    char unknown_0_[0xe];
    short unknown_e_;
    char unknown_10_[8];
    unsigned char unknown_18_;
    char unknown_19_[4];
    unsigned char unknown_1d_0_ : 1;
};
struct Struct_ov000_0215440c_4 {
    char unknown_0_[0x18];
    float unknown_18_;
    char unknown_1c_[4];
    unsigned short unknown_20_;
};
struct Struct_ov025_021ebb90 {
    char unknown_0_[0x18];
    unsigned int unknown_18_0_ : 5;
    unsigned int unknown_18_5_ : 7;
};
struct Struct_ov025_021ed634_5 { char unknown_0_[0xc]; short unknown_c_; };
struct Struct_ov025_021ed634_6 { char unknown_0_[0x2c]; short unknown_2c_; };
struct Struct_ov025_021ed634_7 { char unknown_0_[0x18]; short unknown_18_; };
struct Struct_ov025_021ed634_8 { char unknown_0_[0x138]; unsigned char* unknown_138_; char unknown_13c_[0xc]; char* unknown_148_; char unknown_14c_[0x41]; unsigned char unknown_18d_; };

struct Struct_ov025_021e9fc4 {
    unsigned short unknown_0_[16];
    short unknown_20_[16];
    short unknown_40_[16];
    short unknown_60_[16];
    unsigned short unknown_80_[16];
    unsigned char unknown_a0_[16];
    Struct_ov025_021ed634* unknown_b0_[16];
    int unknown_f0_[16];
    char unknown_130_[0x24];
    short unknown_154_;
    char unknown_156_[2];
    int unknown_158_;
    char unknown_15c_[2];
    unsigned short unknown_15e_;
    unsigned short unknown_160_;
    unsigned short unknown_162_;
    BattleAction_ov000_0215440c* unknown_164_;
    void* unknown_168_;
    char unknown_16c_[0x40];
    unsigned short unknown_1ac_;
};

struct Struct_ov025_021ed634_2 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    int unknown_10_;
    int unknown_14_;
    int unknown_18_;
    int unknown_1c_;
    int unknown_20_;
};
struct Struct_ov025_021ed634_3 { void* unknown_0_; void* unknown_4_; int unknown_8_; };
struct Struct_ov025_021ef020 { short unknown_0_[16]; };
struct Struct_ov025_021ed634_4 {
    unsigned char unknown_0_[0x30];
    unsigned char unknown_30_;
    unsigned char unknown_31_;
};

extern Struct_ov025_021ef020 data_ov025_021ef040;
extern Struct_ov025_021ef020 data_ov025_021ef060;
extern Struct_ov025_021ef020 data_ov025_021ef020;

extern "C" int func_ov025_021ed2f4(void* arg0);
extern "C" void* GetMessageWindow_020421a0(void);
extern "C" void ClearMessageParams_02046380(void* window);
extern "C" ARM void* __clear(void* arg0, int arg1);
extern "C" void func_ov025_021ed1f0(void* arg0);
extern "C" Struct_ov000_0215440c_4* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2* action, int index);
extern "C" Struct_ov000_0215440c_5* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c* action, int index);
extern "C" void func_ov025_021ed2a0(char* arg0);
extern "C" void* GetTargetResult_ov000_0215fff4(void* target, int index, int listIndex);
extern "C" short GetLatestTargetCombatantIndex_ov000_0215ffa0(void* entry);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" int func_ov000_02159f7c(void* arg0, Struct_ov000_02159f7c* arg1);
extern "C" int HasActionResultFlag_ov000_0215fd90(void* result, int flagIndex);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0* window, int index, int number);
extern "C" void InitPartyMemberNoun_020e4bf4(void* noun, int partyMemberIndex);
class GameObject;
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" void InitEnemyNoun_020e4ce8(void* noun, void* enemy, int arg2);
extern "C" void func_02046504(char* arg0, char* arg1);
extern "C" void func_020464dc(void*, signed char);
extern "C" void func_0204653c(void* arg0, char* arg1);
extern "C" int func_ov000_0215fb9c(int arg0, unsigned short arg1);
extern "C" void BuildEnemyName_020488ec(char* enemy);
extern "C" void func_02046558(void* arg0, char* arg1);
extern "C" Struct_ov025_021ebb90* FindActionData_02079e2c(char* actionTables, int actionId);
extern "C" void func_020e4e38(void* arg0, Struct_020e4e38* arg1);
extern "C" void func_02046520(char* arg0, char* arg1);
extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" char* GetBattleUI_ov000_02160f08(void* battleScene);
extern "C" void* func_ov025_021dafd0(char* arg0, int arg1);
extern "C" Struct_ov025_021ed634_7* GetEquippedWeaponItemData_02054000(PartyMember_02054000* gameObject);
extern "C" void InitNoun_020e46c4(void* noun);
extern "C" void func_020dcf7c(int arg0, void* arg1);
extern "C" unsigned char GetPartyOrder_020114ec(char*, void*);
extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);
extern "C" char* func_ov000_0216fcfc(void* arg0, int arg1);
extern "C" unsigned int strlen(const char* arg0);
extern "C" int sprintf(char* arg0, const char* arg1, ...);
#if !defined(jpn)
extern "C" void StartMessage_0204500c(void* window, char* text, int arg2, int arg3);
#endif
extern "C" void SetMessageWindowRect_02042b98(void* window, int x, int y, int width, int height);

#if defined(jpn)
extern "C" void func_020464e8(char*, char*);
extern "C" void func_02047410(void*, int);
extern "C" int func_ov025_021ed5a4(int, char*);
extern "C" void* GetPanelSpell_ov000_02171674(void*, int);
extern "C" void* GetPanelAbility_ov000_0217199c(void*, int);
struct Struct_02046574_2;
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);
extern "C" void func_020474a8(void*, int, char*, char*);
extern "C" void StartMessage_0204500c(void*, char*, int);
extern "C" void SetMessageWindowRect_02042b98(void*, int, int, int, int);
extern "C" char* strcpy(char*, const char*);
extern "C" char* strcat(char*, const char*);
extern char data_ov025_021efbfc[];
#endif

#if defined(jpn)
#define COPY_FIELD func_02046520
#define STATE_OFFSET 0x870
#else
#define COPY_FIELD func_0204653c
#define STATE_OFFSET 0x9a0
#endif

static inline int inline_ov025_021ed634(int arg0) { return arg0 >= 0 && arg0 <= 3; }
static inline int inline_ov025_021ed634_2(short arg0) { return arg0 >= 0 && arg0 <= 3; }
static inline int inline_ov025_021ed634_3(unsigned short arg0) { return arg0 >= 0 && arg0 <= 3; }

// USA: func_ov025_021ed634
extern "C" ARM void func_ov025_021ed634(Struct_ov025_021e9fc4* arg0) {
    if (func_ov025_021ed2f4(arg0) != 0) return;
    if (arg0->unknown_164_ == 0) return;
    GameState* var0 = GameState::GetInstance();
    char* var1 = (char*)GetMessageWindow_020421a0();
#if defined(jpn)

#else
    ClearMessageParams_02046380(var1);
#endif
#if defined(jpn)
    char var2[0x100];
    char var8[0x100];
    Struct_ov025_021ef020 var13;
    Struct_ov025_021ef020 var14;
    Struct_ov025_021ef020 var15;
    char var3[0x40];
    char var4[0x40];
    char var5[0x24];
    char var17[1];
#else
    char var6[0x80];
    char var7[0x80];
    char var8[0x100];
    char var9[12];
    char var10[12];
    char var11[12];
    Struct_ov025_021ed634_3 var12;
    Struct_ov025_021ef020 var13;
    Struct_ov025_021ef020 var14;
    Struct_ov025_021ef020 var15;
    char var16[5];
    char var17[1];
#endif
    __clear(var17, 1);
    if (arg0->unknown_15e_ == 0) {
        int var18 = arg0->unknown_a0_[0];
        int var19 = arg0->unknown_0_[0];
        int var20 = arg0->unknown_20_[0];
        Struct_ov025_021ed634* var21 = arg0->unknown_b0_[0];
        short var22 = arg0->unknown_60_[0];
#if defined(jpn)
        int var23 = arg0->unknown_40_[0];
        int var24 = arg0->unknown_80_[0];
#else
        int var24 = arg0->unknown_80_[0];
        int var25 = arg0->unknown_40_[0];
#endif
        func_ov025_021ed1f0(arg0);
        if (var19 <= 0) return;
        Struct_ov000_0215440c_4* var26 = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)arg0->unknown_164_, 0);
        int var27 = 0;
        int var28 = 0;
        int var29 = 0;
        int var30 = 0;
        int var31 = 0;
        int var32 = inline_ov025_021ed634(var20) ? 1 : 0;
        var13 = data_ov025_021ef040;
        int var33[2];
        var33[0] = 0;
        var14 = data_ov025_021ef060;
        short var34;
        int var35 = 0;
        int var36 = 0;
        int var37 = arg0->unknown_164_->targetCount_9_;
        if (arg0->unknown_164_->unknown_0_ == 0x61) {
            Struct_ov000_0215440c_5* var38 = GetActionTarget_ov000_021600f8(arg0->unknown_164_, 0);
            if (var38 != 0) {
                if (var38->unknown_1d_0_ == 0) var36 = 1;
            }
        }
        if (var36 != 0 || arg0->unknown_164_->unknown_0_ == 0x1b) {
            if (var21 != 0) var28 = var21->unknown_c_;
        } else if (var19 == 0x172) {
            var28 = arg0->unknown_f0_[0];
            func_ov025_021ed2a0((char*)arg0);
        } else if (arg0->unknown_164_->unknown_0_ == 0x3a6) {
            for (int var39 = 0; var39 < arg0->unknown_164_->targetCount_9_; var39++) {
                Struct_ov000_0215440c_5* var40 = GetActionTarget_ov000_021600f8(arg0->unknown_164_, var39);
                if (var40 != 0 && var40->unknown_e_ == var20) {
                    for (int var41 = 0; var41 < var40->unknown_18_; var41++) {
                        Struct_ov025_021ed634* var42 = (Struct_ov025_021ed634*)GetTargetResult_ov000_0215fff4(var40, var41, 0);
                        if (var42 != 0 && var42->unknown_c_ >= 0) {
                            var28 = var42->unknown_c_;
                            var27++;
                            break;
                        }
                    }
                    if (var27 != 0) break;
                }
            }
        } else if (var18 == 3) {
            if (var21 != 0) {
                int var43 = var21->unknown_c_;
                if (var43 >= 0) { if (var43 > 0) var28 += var43; }
                else { var30 -= var43; var29++; }
            }
        } else {
            var15 = data_ov025_021ef020;
            var33[1] = 0;
            for (int var44 = 0; var44 < arg0->unknown_164_->targetCount_9_; var44++) {
                Struct_ov000_0215440c_5* var45 = GetActionTarget_ov000_021600f8(arg0->unknown_164_, var44);
                if (var45 == 0) continue;
                var34 = GetLatestTargetCombatantIndex_ov000_0215ffa0(var45);
                if (inline_ov025_021ed634_2(var34) != 0) {
                    if (var32 == 0) continue;
                }
                if (inline_ov025_021ed634_2(var34) == 0) {
                    if (var32 != 0) continue;
                }
                for (int var46 = 0; var46 < var45->unknown_18_; var46++) {
                    Struct_ov025_021ed634* var47 = (Struct_ov025_021ed634*)GetTargetResult_ov000_0215fff4(var45, var46, 0);
                    if (var47 == 0) continue;
                    int var48 = var47->unknown_c_;
                    if (var48 >= 0) { if (var48 > 0) var28 += var48; }
                    else { var30 -= var48; var29++; }
                    void* var49 = GetBattle_ov017_021b8470(GetGameResources()->unknown_ptr_3718);
                    if (var47->unknown_c_ > 0) {
                        int var50 = 0;
                        for (int var51 = 0; var51 < var33[0]; var51++) {
                            if (var34 == var13.unknown_0_[var51]) { var50 = 1; break; }
                        }
                        if (var50 == 0) { var13.unknown_0_[var33[0]] = var34; var33[0]++; }
                    } else {
                        if (func_ov000_02159f7c(var49, (Struct_ov000_02159f7c*)var47) != 0 || HasActionResultFlag_ov000_0215fd90(var47, 4) != 0) {
                            int var52 = 0;
                            for (int var53 = 0; var53 < var35; var53++) {
                                if (var34 == var14.unknown_0_[var53]) { var52 = 1; break; }
                            }
                            if (var52 == 0) { var14.unknown_0_[var35] = var34; var35++; }
                        }
                    }
                    if (var32 == 0) {
                        if (HasActionResultFlag_ov000_0215fd90(var47, 2) != 0) {
                            int var54 = 0;
                            for (int var55 = 0; var55 < var33[1]; var55++) {
                                if (var34 == var15.unknown_0_[var55]) { var54 = 1; break; }
                            }
                            if (var54 == 0) { var15.unknown_0_[var33[1]] = var34; var33[1]++; var31++; }
                        }
                    }
                }
            }
        }
        if (var29 > 0) {
            int var56 = var30 / var29;
            if (var56 == 0 && var30 != 0) var56 = -1;
            #if defined(jpn)
func_02047410(var1, var56);
#else
SetMessageNumber_020465c0((MessageWindow_020465c0*)var1, 0, var56);
#endif
        } else if (var33[0] != 0) {
            int var57 = var28 / var33[0];
            if ((unsigned int)(var19 - 0x261) <= 1) var57 = var28;
            if (var57 == 0 && var28 != 0) var57 = 1;
            #if defined(jpn)
func_02047410(var1, var57);
#else
SetMessageNumber_020465c0((MessageWindow_020465c0*)var1, 0, var57);
#endif
        } else {
            #if defined(jpn)
func_02047410(var1, var28);
#else
SetMessageNumber_020465c0((MessageWindow_020465c0*)var1, 0, var28);
#endif
        }
        if (var18 == 5) {
            var20 = var13.unknown_0_[0];
            if (var20 < 0) {
                var20 = var14.unknown_0_[0];
                if (var20 < 0) {
                    Struct_ov000_0215440c_5* var58 = GetActionTarget_ov000_021600f8(arg0->unknown_164_, 0);
                    if (var58 != 0) var20 = GetLatestTargetCombatantIndex_ov000_0215ffa0(var58);
                }
            }
#if defined(jpn)
        }

#else
            if (inline_ov025_021ed634(var20)) {
                InitPartyMemberNoun_020e4bf4(var10, var20);
            } else {
                GameObject* var59 = GetEnemyByIndex_0200fea4(var0, var20);
                if (var59 != 0) {
                    InitEnemyNoun_020e4ce8(var10, var59, 1);
                    ((Struct_ov025_021ed634_2*)var1)->unknown_20_ = (int)var10;
                }
            }
            ((Struct_ov025_021ed634_2*)var1)->unknown_10_ = (int)var10;
        }

#endif
#if defined(jpn)
        func_020464e8((char*)var1, var17);
#else
        func_02046504((char*)var1, var17);
#endif
#if defined(jpn)
        if (var23 < 0) {
            if (var26 != 0) var23 = var26->unknown_20_;
        }
        if (var23 >= 0) {
            if (func_ov025_021ed5a4(var23, var3)) func_020464e8((char*)var1, var3);
            func_020464dc(var1, (signed char)var23);
        }

#else
        if (var25 < 0) {
            if (var26 != 0) var25 = var26->unknown_20_;
            int var60 = inline_ov025_021ed634(var25) ? 1 : 0;
            if (var60 != 0) {
                InitPartyMemberNoun_020e4bf4(var9, var25);
                ((Struct_ov025_021ed634_2*)var1)->unknown_0_ = (int)var9;
            } else {
                GameObject* var61 = GetEnemyByIndex_0200fea4(var0, var25);
                if (var61 != 0) {
                    InitEnemyNoun_020e4ce8(var9, var61, 1);
                    ((Struct_ov025_021ed634_2*)var1)->unknown_0_ = (int)var9;
                }
            }
        }
        if (var25 >= 0) {
            func_020464dc(var1, (signed char)var25);
            int var62 = inline_ov025_021ed634(var25) ? 1 : 0;
            if (var62 != 0) {
                InitPartyMemberNoun_020e4bf4(var9, var25);
                ((Struct_ov025_021ed634_2*)var1)->unknown_0_ = (int)var9;
            } else {
                GameObject* var63 = GetEnemyByIndex_0200fea4(var0, var25);
                if (var63 != 0) {
                    InitEnemyNoun_020e4ce8(var9, var63, 1);
                    ((Struct_ov025_021ed634_2*)var1)->unknown_0_ = (int)var9;
                }
            }
        }

#endif
        if ((unsigned int)(var19 - 0xf1) <= 1) {
            int var64 = arg0->unknown_164_->unknown_6_;
            if (var64 >= 0) var20 = var64;
        }
        COPY_FIELD(var1, var17);
        if (func_ov000_0215fb9c((int)GetBattle_ov017_021b8470(GetGameResources()->unknown_ptr_3718), arg0->unknown_164_->unknown_0_) != 0) {
            Struct_ov025_021ed634_8* var65 = (Struct_ov025_021ed634_8*)GetEnemyByIndex_0200fea4(var0, var20);
            if (var65 != 0) {
                var65->unknown_138_[0x25] = var65->unknown_18d_;
                BuildEnemyName_020488ec((char*)var65);
                COPY_FIELD(var1, (char*)var65 + 0x14c);
            }
#if defined(jpn)

#else
            InitEnemyNoun_020e4ce8(var10, var65, 1);
            ((Struct_ov025_021ed634_2*)var1)->unknown_10_ = (int)var10;
#endif
        } else {
#if defined(jpn)
            if (func_ov025_021ed5a4(var20, var4)) func_02046520(var1, var4);
        }

#else
            if (inline_ov025_021ed634(var20)) {
                InitPartyMemberNoun_020e4bf4(var10, var20);
            } else {
                GameObject* var66 = GetEnemyByIndex_0200fea4(var0, var20);
                InitEnemyNoun_020e4ce8(var10, var66, 1);
            }
            if (var25 == var20) ((Struct_ov025_021ed634_2*)var1)->unknown_10_ = (int)var9;
            else ((Struct_ov025_021ed634_2*)var1)->unknown_10_ = (int)var10;
        }

#endif
        if (var19 == 0xf2 || var19 == 0x207) {
            Struct_ov025_021ed634_8* var67 = (Struct_ov025_021ed634_8*)GetEnemyByIndex_0200fea4(var0, var20);
            if (var67 != 0 && var67->unknown_148_ != 0) COPY_FIELD(var1, var67->unknown_148_ + 0x2c);
        }
#if defined(jpn)
        func_0204653c(var1, var17);
#else
        func_02046558(var1, var17);
#endif
        ActionTables_02108e10* var68 = GetActionTables_020797dc();
        BattleAction_ov000_0215440c* var69 = arg0->unknown_164_;
        Struct_ov025_021ebb90* var70;
        if (var69->unknown_0_ == 0x1f8 || var69->unknown_0_ == 0x3a9 || var69->unknown_0_ == 0x3a7 || var69->unknown_0_ == 0x3ac || var69->unknown_0_ == 0x3ad || var69->unknown_0_ == 0x392) {
            var70 = FindActionData_02079e2c((char*)var68, var69->unknown_2_);
        } else {
            var70 = FindActionData_02079e2c((char*)var68, (short)var69->unknown_0_);
        }
        if (var70 != 0) {
#if defined(jpn)
            func_0204653c(var1, *(char**)var70);
#else
            func_020e4e38(var11, (Struct_020e4e38*)var70);
            ((Struct_ov025_021ed634_2*)var1)->unknown_8_ = (int)var11;
            ((Struct_ov025_021ed634_2*)var1)->unknown_18_ = (int)var11;
#endif
        }
#if defined(jpn)
        func_02046504(var1, var17);
#else
        func_02046520(var1, var17);
#endif
#if defined(jpn)
        if (var26 != 0) {
            char* var71 = GetBattleUI_ov000_02160f08(GetBattleScene_ov000_02160130());
            int var72 = var26->unknown_20_;
            char* var73;
            if (inline_ov025_021ed634(var72)) {
                for (int var74 = 0; var74 < 4; var74++) {
                    if (*(int*)(var71 + 0x9a4 + var74 * 0x488) == var72) {
                        var73 = var71 + 0x958 + var74 * 0x488;
                        goto found_entry;
                    }
                }
            }
            var73 = 0;
found_entry:
            if (var73 != 0) {
                void* var75 = GetPanelSpell_ov000_02171674(var73, *(signed char*)(var73 + 0x20));
                void* var76 = GetPanelAbility_ov000_0217199c(var73, *(short*)(var73 + 0x1e));
                if (*(signed char*)arg0->unknown_16c_ != 0) {
                    func_02046504(var1, arg0->unknown_16c_);
                    if (*(short*)((char*)arg0->unknown_164_ + 4) != 0)
                        SetMessageString_02046574((Struct_02046574_2*)var1, 0, arg0->unknown_16c_);
                } else if (var75 != 0) func_02046504(var1, *(char**)var75);
                else if (var76 != 0) func_02046504(var1, *(char**)var76);
            }
        }

#else
        if (var26 != 0) {
            char* var77 = GetBattleUI_ov000_02160f08(GetBattleScene_ov000_02160130());
            Struct_ov025_021ed634_6* var78 = (Struct_ov025_021ed634_6*)func_ov025_021dafd0(var77, var26->unknown_20_);
            if (inline_ov025_021ed634_3(var26->unknown_20_)) {
                int var79 = var78->unknown_2c_;
                if (arg0->unknown_1ac_ != 0) var79 = (short)arg0->unknown_1ac_;
                if (var19 == 0x257 || var19 == 0xc) {
                    GameObject* var80 = GetPartyMemberBaseByIndex_0200ff1c(var0, var26->unknown_20_);
                    if (var80 != 0) {
                        Struct_ov025_021ed634_7* var81 = GetEquippedWeaponItemData_02054000((PartyMember_02054000*)var80);
                        if (var81 != 0) var79 = var81->unknown_18_;
                    }
                }
                if (var79 > 0) {
                    InitNoun_020e46c4(&var12);
                    __clear(var6, 0x80);
                    __clear(var7, 0x80);
                    var12.unknown_0_ = var6;
                    var12.unknown_4_ = var7;
                    func_020dcf7c(var79, &var12);
                    ((Struct_ov025_021ed634_2*)var1)->unknown_18_ = (int)&var12;
                }
            }
        }

#endif
#if defined(jpn)
        if ((var19 == 9 && var31 >= 2) || (var19 == 4 && var35 >= 2) || (var19 == 7 && var35 >= 2)
            || (var70 != 0 && var70->unknown_18_5_ == 1 && var19 == 0x1b && var35 >= 2)) {
            strcpy(var5, var4);
            strcat(var5, data_ov025_021efbfc);
            func_02046520(var1, var5);
        }

#else
        if ((var19 == 9 && var31 >= 2) || (var19 == 4 && var35 >= 2) || (var19 == 7 && var35 >= 2)
            || ((var19 == 0xf0 || var19 == 0x209) && var37 >= 2)
            || (var70 != 0 && var70->unknown_18_5_ == 1 && (var19 == 0x20c || var19 == 0x11f || var19 == 0x11d || var19 == 0x20b) && var37 >= 2)
            || (var70 != 0 && var70->unknown_18_5_ == 1 && var19 == 0x1b && var35 >= 2)
            || (var70 != 0 && var70->unknown_18_5_ == 1 && var19 == 0x26d && var35 >= var37)) {
            *(var1 + 0x1000 + 0x9d7) = 1;
        }
        int var82 = GetPartyOrder_020114ec((char*)var0, var16);
        unsigned char var83 = 0;
        unsigned char var84 = 0;
        unsigned char* var85 = (unsigned char*)func_ov017_021b8478(GetGameResources()->unknown_ptr_3718);
        char* var86 = GetBattleUI_ov000_02160f08(GetBattleScene_ov000_02160130());
        for (int var87 = 0; var87 < var82; var87++) {
            Struct_ov025_021ed634_5* var88 = (Struct_ov025_021ed634_5*)func_ov025_021dafd0(var86, (unsigned char)var16[var87]);
            if (var88 != 0 && IsPartyMemberInBattle_020a35e0(var85, var16[var87]) != 0) {
                ++var84;
                if (var88->unknown_c_ > 0) ++var83;
            }
        }
        ((Struct_ov025_021ed634_4*)var1)->unknown_30_ = var84;
        ((Struct_ov025_021ed634_4*)var1)->unknown_31_ = var83;

#endif
        char* var89 = func_ov000_0216fcfc(arg0->unknown_168_, (short)var19);
        if (var89 == 0) return;
        if (strlen(var89) == 0) return;
#if defined(jpn)
        __clear(var2, 0x100);
#endif
        if (var19 == 0x205 || var19 == 0x1be || var19 == 0x1bf || var19 == 0x224 || var19 == 0x1c0 || var19 == 0x225 || var19 == 0x263
            || (unsigned int)(var19 - 0x266) <= 3) {
            __clear(var8, 0x100);
            void* var90 = GetBattle_ov017_021b8470(GetGameResources()->unknown_ptr_3718);
            if (var19 == 0x205) {
                sprintf(var8, var89, (double)var26->unknown_18_);
            } else if (var90 != 0) {
                sprintf(var8, var89, (double)*(float*)((char*)var90 + 0x8e3c));
            }
            if (var19 == 0x1bf || var19 == 0x224 || var19 == 0x1c0 || var19 == 0x225 || (unsigned int)(var19 - 0x264) <= 7) {
                Struct_ov025_021ed634_8* var91 = (Struct_ov025_021ed634_8*)GetEnemyByIndex_0200fea4(var0, arg0->unknown_164_->unknown_6_);
                if (var91 != 0 && var91->unknown_148_ != 0) COPY_FIELD(var1, var91->unknown_148_ + 0x2c);
            }
#if defined(jpn)
            func_020474a8(var1, 0xc, var8, var2);
#else
            StartMessage_0204500c(var1, var8, 0, 0xe3);
#endif
        } else {
#if defined(jpn)
            func_020474a8(var1, 0xc, var89, var2);
#else
            StartMessage_0204500c(var1, var89, 0, 0xe3);
#endif
        }
#if defined(jpn)
        StartMessage_0204500c(var1, var2, 0);
        *(var1 + 0x17e1) = 0;
        *(int*)(var1 + 0x1730) = 0xc;
        *(int*)(var1 + 0x1734) = 0x12;
        SetMessageWindowRect_02042b98(var1, *(int*)(var1 + 0x1730), 0x92, 0x100, 0x30);
        *(var1 + 0x17e2) = 0;
        *(unsigned char*)(var1 + 0x1789) |= 2;
        *(var1 + 0x17f6) = 1;
        *(int*)(var1 + 0x868) = 1;
#else
        *(var1 + 0x1000 + 0x9b1) = 0;
        SetMessageWindowRect_02042b98(var1, 2, 0x92, 0xfc, 0x4a);
        *(var1 + 0x1000 + 0x9b2) = 0;
        *(unsigned char*)(var1 + 0x1000 + 0x95b) |= 2;
        *(var1 + 0x1000 + 0x9c5) = 1;
        *(int*)(var1 + 0x998) = 1;
#endif
        arg0->unknown_160_ = arg0->unknown_162_;
        if (var24 != 0) arg0->unknown_160_ = var24;
        arg0->unknown_158_ = (int)var21;
        arg0->unknown_154_ = var22;
        arg0->unknown_15e_ = 1;
    } else if (arg0->unknown_15e_ == 1 && *(int*)(var1 + STATE_OFFSET) == 0) {
        unsigned int var92 = var0->GetEffectiveDeltaTime();
        unsigned int var93 = arg0->unknown_160_;
        if (var92 < var93) {
            arg0->unknown_160_ = var93 - var92;
        } else {
            arg0->unknown_160_ = 0;
            arg0->unknown_15e_ = 0;
            arg0->unknown_158_ = 0;
            arg0->unknown_154_ = 0;
        }
    }
}
