#include <iostream>
#include <ctime>
using namespace std;


class Postava{
public:
    string jmeno;
    int maxZivoty;
    int aktualniZivoty;
    int utok;
    int maxMana;
    int aktualniMana;
    int zlato;
    int level;
    int zkusenosti;
};

class Monstrum{
public:
    string jmeno;
    int Maxzivoty;
    int Aktualnizivoty;
    int Utok;
    int Zlato;
    int xp;
    bool miniboss;
};

class HlavniBoss : public Monstrum{
public:
    int ZabitaMonstrum;
    int NavstevaVesnic;
    int PocetVylepseni;
    int CelkovePenize;

    int kapitola1_pocet;
    int kapitola2_pocet;
    int kapitola3_pocet;
    int kapitola4_pocet;
};

void vesnice(Postava& hrac, HlavniBoss& boss) {
    int volba;

    cout << "\n--- VESNICE ---" << endl;
    cout << "Tvoje zlato: " << hrac.zlato << endl;
    cout << "HP: " << hrac.aktualniZivoty << "/" << hrac.maxZivoty << endl;
    cout << "MANA: " << hrac.aktualniMana << "/" << hrac.maxMana << endl;

    do {
        cout << "\nCo chces udelat?" << endl;
        cout << "1 - Doplnit zivoty (10 zlata)" << endl;
        cout << "2 - Vylepsit max zivoty (20 zlata)" << endl;
        cout << "3 - Vylepsit max manu (20 zlata)" << endl;
        cout << "4 - Vylepsit utok (30 zlata)" << endl;
        cout << "5 - Odejit z vesnice" << endl;
        cin >> volba;
        boss.NavstevaVesnic++;

        if(volba == 1) {
            if(hrac.zlato < 10) {
                cout << "Nedostatek zlata!" << endl;
            } else {
                hrac.zlato -= 10;
                hrac.aktualniZivoty = hrac.maxZivoty;
                cout << "Zivoty doplneny!" << endl;
            }
            }
        else if(volba == 2) {
            if(hrac.zlato < 20) {
                cout << "Nedostatek zlata!" << endl;
            } else {
                hrac.zlato -= 20;
                hrac.maxZivoty += 2;
                hrac.aktualniZivoty += 2;
                boss.PocetVylepseni++;
                cout << "Max zivoty vylepseny! +" << 2 << endl;
            }
        }
        else if(volba == 3) {
            if(hrac.zlato < 20) {
                cout << "Nedostatek zlata!" << endl;
            } else {
                hrac.zlato -= 20;
                hrac.maxMana += 1;
                hrac.aktualniMana += 1;
                boss.PocetVylepseni++;
                cout << "Max mana vylepsena! +1" << endl;
            }
        }
        else if(volba == 4) {
            if(hrac.zlato < 30) {
                cout << "Nedostatek zlata!" << endl;
            } else {
                hrac.zlato -= 30;
                hrac.utok += 1;
                boss.PocetVylepseni++;
                cout << "Utok vylepsen! +1" << endl;
            }
        }
        else if(volba != 5) {
            cout << "Neplatna volba!" << endl;
        }

        cout << "\nZlato: " << hrac.zlato << endl;
        cout << "HP: " << hrac.aktualniZivoty << "/" << hrac.maxZivoty << endl;
        cout << "MANA: " << hrac.aktualniMana << "/" << hrac.maxMana << endl;

    } while(volba != 5);

cout << "Odchazis z vesnice." << endl;
cout << endl;
}

void souboj_monstrum(Postava& hrac, Monstrum& monstrum, int Vyber_postavy){
cout << "Prisel " << monstrum.jmeno << "!" << endl;

if(monstrum.miniboss) {
    cout << monstrum.jmeno << " utoci prvni!" << endl;
    hrac.aktualniZivoty -= monstrum.Utok;
    cout << monstrum.jmeno << " te zasahl za " << monstrum.Utok << " poskozeni!" << endl;
} else {
    cout << "Zautoc prvni!" << endl;
}

bool obrana = false;

while(hrac.aktualniZivoty > 0 && monstrum.Aktualnizivoty > 0) {
    bool platnaAkce = true;
    cout << "Tvoje HP: " << hrac.aktualniZivoty << "/" << hrac.maxZivoty << endl;
    cout << "Tvoje MANA: " << hrac.aktualniMana << "/" << hrac.maxMana << endl;
    cout << "HP" << monstrum.jmeno << ": " << monstrum.Aktualnizivoty << endl;
    cout << "1 - Utok" << endl;
    cout << "2 - Heal" << endl;
    cout << "3 - Schopnost" << endl;
    int akce;
    cin >> akce;
    if (akce == 1){
        monstrum.Aktualnizivoty -= hrac.utok;
        cout << "Zpusobil jsi " << hrac.utok << " poskozeni!" << endl;

    }else if (akce == 2 || akce == 3){
        switch(Vyber_postavy){
        case 1:
        if(akce == 2){
            if (hrac.aktualniMana < 3){
                cout << "Nedostatek many!" << endl;
                platnaAkce = false;
            } else {
                hrac.aktualniMana -= 3;
                hrac.aktualniZivoty += 2;
                if (hrac.aktualniZivoty > hrac.maxZivoty)
                    hrac.aktualniZivoty = hrac.maxZivoty;
                cout << "Pouzil jsi heal! +2 zivoty" << endl;
            }
        }
            else if(akce == 3){
                if(hrac.aktualniMana < 2){
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 2;
                    obrana = true;
                    cout << "Pouzil jsi obranu! Dalsi utok bude zredukovan." << endl;
                }
            }
            break;
        case 2:
            if (akce == 2){
                if(hrac.aktualniMana < 2){
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }else {
                    hrac.aktualniMana -= 2;
                    hrac.aktualniZivoty += 3;
                    if(hrac.aktualniZivoty > hrac.maxZivoty)
                        hrac.aktualniZivoty = hrac.maxZivoty;
                    cout << "Pouzil jsi heal! +3 zivoty" << endl;
                }
            }
            else if (akce == 3){
                if(hrac.aktualniMana < 2){
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
                else {
                    hrac.aktualniMana -= 2;
                    monstrum.Aktualnizivoty -= 1;
                    cout << "Otraveny sip! -1 HP" << endl;
                }
            }
            break;
        case 3:
            if(akce == 2){
                if(hrac.aktualniMana < 1){
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
            else {
                hrac.aktualniMana -= 1;
                hrac.aktualniZivoty += 2;
                if(hrac.aktualniZivoty > hrac.maxZivoty)
                    hrac.aktualniZivoty = hrac.maxZivoty;
                cout << "Pouzil jsi Heal! +2 HP" << endl;
            }
        }
            else if(akce == 3){
                if(hrac.aktualniMana < 3) {
                        cout << "Nedostatek many!" << endl;
                        platnaAkce = false;
                    }
                else {
                    hrac.aktualniMana -= 3;
                    monstrum.Aktualnizivoty -= 2;
                    cout << "Hodil jsi nuz za 2 poskozeni!" << endl;
                }
            }
            break;
        case 4:
            if(akce == 2) {
                if(hrac.aktualniMana < 1) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
             else {
                hrac.aktualniMana -= 1;
                hrac.aktualniZivoty += 4;
                if(hrac.aktualniZivoty > hrac.maxZivoty)
                    hrac.aktualniZivoty = hrac.maxZivoty;
                cout << "Pouzil jsi Heal! +4 HP" << endl;
                }
            }
            else if (akce == 3){
                if(hrac.aktualniMana < 4) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
                 else {
                    hrac.aktualniMana -= 4;
                    monstrum.Aktualnizivoty -= 6;
                    cout << "Hromovy uder za 6 poskozeni!" << endl;
                }
            }
            break;
        }
    }
    else{
        cout << "Neplatna akce!" << endl;
        platnaAkce = false;
    }
    if(!platnaAkce) continue;

    if(monstrum.Aktualnizivoty <= 0) break;
    cout << "----Tah " << monstrum.jmeno << " ----" << endl;
    if(obrana) {
        hrac.aktualniZivoty -= monstrum.Utok / 2;
        obrana = false;
        cout << monstrum.jmeno << " te zasahl za " << monstrum.Utok / 2 << " poskozeni! (obrana)" << endl;
    } else {
        hrac.aktualniZivoty -= monstrum.Utok;
        cout << monstrum.jmeno << " te zasahl za " << monstrum.Utok << " poskozeni!" << endl;
    }
}

    if(hrac.aktualniZivoty <= 0){
        cout << "Prohral jsi!" << endl;
    }else{
        cout << "Vyhral jsi souboj!" << endl;
    }
    int ziskaneZlato = 0;
    if(monstrum.miniboss) {
        ziskaneZlato = monstrum.Zlato;
    } else {
        if(rand() % 2 == 0)
            ziskaneZlato = monstrum.Zlato;
    }
    if(ziskaneZlato > 0) {
        hrac.zlato += ziskaneZlato;
        cout << "Ziskal jsi " << ziskaneZlato << " zlata!" << endl;
    }
    hrac.zkusenosti += monstrum.xp;
    cout << "Ziskal jsi " << monstrum.xp << " XP!" << endl;
    if(hrac.zkusenosti >= 50) {
        hrac.level++;
        hrac.zkusenosti -= 50;
        hrac.maxZivoty += 1;
        hrac.aktualniZivoty += 1;
        cout << "LEVEL UP! Jsi level " << hrac.level << "!" << endl;
    }



}

void souboj_2monstrum(Postava& hrac, Monstrum& monstrum1, Monstrum& monstrum2, int Vyber_postavy) {

    int jedKol1 = 0;
    int jedKol2 = 0;

    cout << "Prisli dva Goblini! Zautoc prvni."<< endl;

    bool obrana = false;

while(hrac.aktualniZivoty > 0 && (monstrum1.Aktualnizivoty > 0 || monstrum2.Aktualnizivoty > 0)) {
        bool platnaAkce = true;

        cout << "\nTvoje HP: " << hrac.aktualniZivoty << "/" << hrac.maxZivoty << endl;
        cout << "Tvoje MANA: " << hrac.aktualniMana << "/" << hrac.maxMana << endl;
        if(monstrum1.Aktualnizivoty > 0)
            cout << "HP " << monstrum1.jmeno << ": " << monstrum1.Aktualnizivoty << endl;
        if(monstrum2.Aktualnizivoty > 0)
            cout << "HP " << monstrum2.jmeno << ": " << monstrum2.Aktualnizivoty << endl;

        int cil = 1;
        if(monstrum1.Aktualnizivoty > 0 && monstrum2.Aktualnizivoty > 0) {
            cout << "Na koho utocis? 1 - " << monstrum1.jmeno << " 2 - " << monstrum2.jmeno << endl;
            cin >> cil;
        } else if(monstrum1.Aktualnizivoty <= 0) {
            cil = 2;
        }

        cout << "1 - Utok" << endl;
        cout << "2 - Heal" << endl;
        cout << "3 - Schopnost" << endl;

        int akce;
        cin >> akce;

        if(akce == 1) {
            if(cil == 1 && monstrum1.Aktualnizivoty > 0) {
                monstrum1.Aktualnizivoty -= hrac.utok;
                cout << "Zpusobil jsi " << hrac.utok << " poskozeni " << monstrum1.jmeno << "!" << endl;
            } else {
                monstrum2.Aktualnizivoty -= hrac.utok;
                cout << "Zpusobil jsi " << hrac.utok << " poskozeni " << monstrum2.jmeno << "!" << endl;
            }
        }
        else if(akce == 2 || akce == 3) {
    switch(Vyber_postavy) {
        case 1:
            if(akce == 2) {
                if(hrac.aktualniMana < 3) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 3;
                    hrac.aktualniZivoty += 2;
                    if(hrac.aktualniZivoty > hrac.maxZivoty)
                        hrac.aktualniZivoty = hrac.maxZivoty;
                    cout << "Heal! +2 zivoty" << endl;
                }
            }
            else if(akce == 3) {
                if(hrac.aktualniMana < 2) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 2;
                    obrana = true;
                    cout << "Pouzil jsi obranu!" << endl;
                }
            }
            break;
        case 2:
            if(akce == 2) {
                if(hrac.aktualniMana < 2) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 2;
                    hrac.aktualniZivoty += 3;
                    if(hrac.aktualniZivoty > hrac.maxZivoty)
                        hrac.aktualniZivoty = hrac.maxZivoty;
                    cout << "Heal! +3 zivoty" << endl;
                }
            }
            else if(akce == 3) {
                if(hrac.aktualniMana < 2) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 2;
                    if(cil == 1) monstrum1.Aktualnizivoty -= 1;
                    else if(cil == 2) monstrum2.Aktualnizivoty -= 1;
                    cout << "Otraveny sip! -1 HP" << endl;
                }
            }
            break;
        case 3:
            if(akce == 2) {
                if(hrac.aktualniMana < 1) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 1;
                    hrac.aktualniZivoty += 2;
                    if(hrac.aktualniZivoty > hrac.maxZivoty)
                        hrac.aktualniZivoty = hrac.maxZivoty;
                    cout << "Heal! +2 zivoty" << endl;
                }
            }
            else if(akce == 3) {
                if(hrac.aktualniMana < 3) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 3;
                    if(monstrum1.Aktualnizivoty > 0) monstrum1.Aktualnizivoty -= 2;
                    if(monstrum2.Aktualnizivoty > 0) monstrum2.Aktualnizivoty -= 2;
                    cout << "Hod nozema! -2 HP vsem!" << endl;
                }
            }
            break;
        case 4:
            if(akce == 2) {
                if(hrac.aktualniMana < 1) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 1;
                    hrac.aktualniZivoty += 4;
                    if(hrac.aktualniZivoty > hrac.maxZivoty)
                        hrac.aktualniZivoty = hrac.maxZivoty;
                    cout << "Heal! +4 zivoty" << endl;
                }
            }
            else if(akce == 3) {
                if(hrac.aktualniMana < 4) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 4;
                    if(cil == 1) monstrum1.Aktualnizivoty -= 6;
                    else if(cil == 2) monstrum2.Aktualnizivoty -= 6;
                    cout << "Hromovy uder! -6 HP!" << endl;
                }
            }
            break;
    }
}
else {
    cout << "Neplatna akce!" << endl;
    platnaAkce = false;
}

if(obrana) {
    if(monstrum1.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum1.Utok / 2;
        cout << monstrum1.jmeno << " te zasahl za " << monstrum1.Utok / 2 << " poskozeni! (obrana)" << endl;
    }
    if(monstrum2.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum2.Utok / 2;
        cout << monstrum2.jmeno << " te zasahl za " << monstrum2.Utok / 2 << " poskozeni! (obrana)" << endl;
    }
    obrana = false;
} else {
    if(monstrum1.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum1.Utok;
        cout << monstrum1.jmeno << " te zasahl za " << monstrum1.Utok << "!" << endl;
    }
    if(monstrum2.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum2.Utok;
        cout << monstrum2.jmeno << " te zasahl za " << monstrum2.Utok << "!" << endl;
    }
}

    }

    if(hrac.aktualniZivoty <= 0) {
        cout << "Prohral jsi! Hra konci." << endl;
    } else {
        cout << "Vyhral jsi souboj!" << endl;
    }
    if(rand() % 2 == 0) hrac.zlato += monstrum1.Zlato;
    if(rand() % 2 == 0) hrac.zlato += monstrum2.Zlato;

    hrac.zkusenosti += monstrum1.xp;
    hrac.zkusenosti += monstrum2.xp;
    cout << "Ziskal jsi XP a zlato!" << endl;

    if(hrac.zkusenosti >= 50) {
        hrac.level++;
        hrac.zkusenosti -= 50;
        hrac.maxZivoty += 1;
        hrac.aktualniZivoty += 1;
        cout << "LEVEL UP! Jsi level " << hrac.level << "!" << endl;
    }
}


void souboj_3monstrum(Postava& hrac, Monstrum& monstrum1, Monstrum& monstrum2, Monstrum& monstrum3, int Vyber_postavy) {

    cout << "Prisli tri Goblini! Zautoc prvni." << endl;

    bool obrana = false;

    while(hrac.aktualniZivoty > 0 && (monstrum1.Aktualnizivoty > 0 || monstrum2.Aktualnizivoty > 0 || monstrum3.Aktualnizivoty > 0)) {
        bool platnaAkce = true;

        cout << "\nTvoje HP: " << hrac.aktualniZivoty << "/" << hrac.maxZivoty << endl;
        cout << "Tvoje MANA: " << hrac.aktualniMana << "/" << hrac.maxMana << endl;
        if(monstrum1.Aktualnizivoty > 0)
            cout << "1 - HP " << monstrum1.jmeno << ": " << monstrum1.Aktualnizivoty << endl;
        if(monstrum2.Aktualnizivoty > 0)
            cout << "2 - HP " << monstrum2.jmeno << ": " << monstrum2.Aktualnizivoty << endl;
        if(monstrum3.Aktualnizivoty > 0)
            cout << "3 - HP " << monstrum3.jmeno << ": " << monstrum3.Aktualnizivoty << endl;

        int cil = 1;
        int zivychMonstrum = (monstrum1.Aktualnizivoty > 0) + (monstrum2.Aktualnizivoty > 0) + (monstrum3.Aktualnizivoty > 0);

        if(zivychMonstrum > 1) {
            cout << "Na koho utocis? ";
            cin >> cil;
            while((cil == 1 && monstrum1.Aktualnizivoty <= 0) ||
                  (cil == 2 && monstrum2.Aktualnizivoty <= 0) ||
                  (cil == 3 && monstrum3.Aktualnizivoty <= 0) ||
                  cil < 1 || cil > 3) {
                cout << "Neplatny cil! Zkus znovu: ";
                cin >> cil;
            }
        } else {
            if(monstrum1.Aktualnizivoty > 0) cil = 1;
            else if(monstrum2.Aktualnizivoty > 0) cil = 2;
            else cil = 3;
        }

        cout << "1 - Utok" << endl;
        cout << "2 - Heal" << endl;
        cout << "3 - Schopnost" << endl;

        int akce;
        cin >> akce;

        if(akce == 1) {
            if(cil == 1) {
                monstrum1.Aktualnizivoty -= hrac.utok;
                cout << "Zpusobil jsi " << hrac.utok << " poskozeni " << monstrum1.jmeno << "!" << endl;
            } else if(cil == 2) {
                monstrum2.Aktualnizivoty -= hrac.utok;
                cout << "Zpusobil jsi " << hrac.utok << " poskozeni " << monstrum2.jmeno << "!" << endl;
            } else {
                monstrum3.Aktualnizivoty -= hrac.utok;
                cout << "Zpusobil jsi " << hrac.utok << " poskozeni " << monstrum3.jmeno << "!" << endl;
            }
        }
        else if(akce == 2 || akce == 3) {
    switch(Vyber_postavy) {
        case 1:
            if(akce == 2) {
                if(hrac.aktualniMana < 3) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 3;
                    hrac.aktualniZivoty += 2;
                    if(hrac.aktualniZivoty > hrac.maxZivoty)
                        hrac.aktualniZivoty = hrac.maxZivoty;
                    cout << "Heal! +2 zivoty" << endl;
                }
            }
            else if(akce == 3) {
                if(hrac.aktualniMana < 2) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 2;
                    obrana = true;
                    cout << "Pouzil jsi obranu!" << endl;
                }
            }
            break;
        case 2:
            if(akce == 2) {
                if(hrac.aktualniMana < 2) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 2;
                    hrac.aktualniZivoty += 3;
                    if(hrac.aktualniZivoty > hrac.maxZivoty)
                        hrac.aktualniZivoty = hrac.maxZivoty;
                    cout << "Heal! +3 zivoty" << endl;
                }
            }
            else if(akce == 3) {
                if(hrac.aktualniMana < 2) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 2;
                    if(cil == 1) monstrum1.Aktualnizivoty -= 1;
                    else if(cil == 2) monstrum2.Aktualnizivoty -= 1;
                    else monstrum3.Aktualnizivoty -= 1;
                    cout << "Otraveny sip! -1 HP" << endl;
                }
            }
            break;
        case 3:
            if(akce == 2) {
                if(hrac.aktualniMana < 1) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 1;
                    hrac.aktualniZivoty += 2;
                    if(hrac.aktualniZivoty > hrac.maxZivoty)
                        hrac.aktualniZivoty = hrac.maxZivoty;
                    cout << "Heal! +2 zivoty" << endl;
                }
            }
            else if(akce == 3) {
                if(hrac.aktualniMana < 3) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 3;
                    if(monstrum1.Aktualnizivoty > 0) monstrum1.Aktualnizivoty -= 2;
                    if(monstrum2.Aktualnizivoty > 0) monstrum2.Aktualnizivoty -= 2;
                    if(monstrum3.Aktualnizivoty > 0) monstrum3.Aktualnizivoty -= 2;
                    cout << "Hod nozema! -2 HP vsem!" << endl;
                }
            }
            break;
        case 4:
            if(akce == 2) {
                if(hrac.aktualniMana < 1) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 1;
                    hrac.aktualniZivoty += 4;
                    if(hrac.aktualniZivoty > hrac.maxZivoty)
                        hrac.aktualniZivoty = hrac.maxZivoty;
                    cout << "Heal! +4 zivoty" << endl;
                }
            }
            else if(akce == 3) {
                if(hrac.aktualniMana < 4) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                } else {
                    hrac.aktualniMana -= 4;
                    if(cil == 1) monstrum1.Aktualnizivoty -= 6;
                    else if(cil == 2) monstrum2.Aktualnizivoty -= 6;
                    else monstrum3.Aktualnizivoty -= 6;
                    cout << "Hromovy uder! -6 HP!" << endl;
                }
            }
            break;
    }
}
else {
    cout << "Neplatna akce!" << endl;
    platnaAkce = false;
}

        if(!platnaAkce) continue;

        if(obrana) {
    if(monstrum1.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum1.Utok / 2;
        cout << monstrum1.jmeno << " te zasahl za " << monstrum1.Utok / 2 << " poskozeni! (obrana)" << endl;
    }
    if(monstrum2.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum2.Utok / 2;
        cout << monstrum2.jmeno << " te zasahl za " << monstrum2.Utok / 2 << " poskozeni! (obrana)" << endl;
    }
    if(monstrum3.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum3.Utok / 2;
        cout << monstrum3.jmeno << " te zasahl za " << monstrum3.Utok / 2 << " poskozeni! (obrana)" << endl;
    }
    obrana = false;
} else {
    if(monstrum1.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum1.Utok;
        cout << monstrum1.jmeno << " te zasahl za " << monstrum1.Utok << "!" << endl;
    }
    if(monstrum2.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum2.Utok;
        cout << monstrum2.jmeno << " te zasahl za " << monstrum2.Utok << "!" << endl;
    }
    if(monstrum3.Aktualnizivoty > 0) {
        hrac.aktualniZivoty -= monstrum3.Utok;
        cout << monstrum3.jmeno << " te zasahl za " << monstrum3.Utok << "!" << endl;
    }
}
    }

    if(hrac.aktualniZivoty <= 0) {
        cout << "Prohral jsi! Hra konci." << endl;
    } else {
        cout << "Vyhral jsi souboj!" << endl;
    }

    if(rand() % 2 == 0) hrac.zlato += monstrum1.Zlato;
    if(rand() % 2 == 0) hrac.zlato += monstrum2.Zlato;

    hrac.zkusenosti += monstrum1.xp;
    hrac.zkusenosti += monstrum2.xp;
    cout << "Ziskal jsi XP a zlato!" << endl;

    if(hrac.zkusenosti >= 50) {
        hrac.level++;
        hrac.zkusenosti -= 50;
        hrac.maxZivoty += 1;
        hrac.aktualniZivoty += 1;
        cout << "LEVEL UP! Jsi level " << hrac.level << "!" << endl;
    }
}

void souboj_boss(Postava& hrac, HlavniBoss& boss, int Vyber_postavy) {
    bool obrana = false;

    cout << "\n=== HLAVNI BOSS: ECHOARBITER ===" << endl;
    cout << "Echoarbiter utoci prvni!" << endl;

    int poskozeni = 0;
    int kapitola;
    do {
        cout << "Echoarbiter chce zhodnotit tvoji minulost! Vyber kapitolu:" << endl;
        cout << "1 - Souboje (zabita monstra: " << boss.ZabitaMonstrum << ")" << endl;
        cout << "2 - Vesnice (navstiveno: " << boss.NavstevaVesnic << ", vylepseni: " << boss.PocetVylepseni << ")" << endl;
        cout << "3 - Zkusenosti (level: " << hrac.level << ")" << endl;
        cout << "4 - Penize (ziskane zlato: " << boss.CelkovePenize << ")" << endl;
        cin >> kapitola;
        if(kapitola < 1 || kapitola > 4)
            cout << "Neplatna volba!" << endl;
    } while(kapitola < 1 || kapitola > 4);

    switch(kapitola) {
        case 1: boss.kapitola1_pocet++; poskozeni = boss.ZabitaMonstrum * boss.kapitola1_pocet; break;
        case 2: boss.kapitola2_pocet++; poskozeni = (boss.NavstevaVesnic + boss.PocetVylepseni) * boss.kapitola2_pocet; break;
        case 3: boss.kapitola3_pocet++; poskozeni = (hrac.level + (rand() % 10 + 1)) * boss.kapitola3_pocet; break;
        case 4: boss.kapitola4_pocet++; poskozeni = (boss.CelkovePenize / 10) * boss.kapitola4_pocet; break;
    }
    hrac.aktualniZivoty -= poskozeni;
    cout << "Echoarbiter te zasahl za " << poskozeni << " poskozeni!" << endl;

    while(hrac.aktualniZivoty > 0 && boss.Aktualnizivoty > 0) {
        bool platnaAkce = true;

        cout << "\nTvoje HP: " << hrac.aktualniZivoty << "/" << hrac.maxZivoty << endl;
        cout << "Tvoje MANA: " << hrac.aktualniMana << "/" << hrac.maxMana << endl;
        cout << "HP Echoarbiter: " << boss.Aktualnizivoty << endl;
        cout << "1 - Utok" << endl;
        cout << "2 - Heal" << endl;
        cout << "3 - Schopnost" << endl;

        int akce;
        cin >> akce;

        if(akce == 1) {
            boss.Aktualnizivoty -= hrac.utok;
            cout << "Zpusobil jsi " << hrac.utok << " poskozeni!" << endl;
        }
        else if(akce == 2 || akce == 3) {
            switch(Vyber_postavy) {
                case 1:
                    if(akce == 2) {
                        if(hrac.aktualniMana < 3) {
                            cout << "Nedostatek many!" << endl;
                            platnaAkce = false;
                        } else {
                            hrac.aktualniMana -= 3;
                            hrac.aktualniZivoty += 2;
                            if(hrac.aktualniZivoty > hrac.maxZivoty)
                                hrac.aktualniZivoty = hrac.maxZivoty;
                            cout << "Heal! +2 zivoty" << endl;
                        }
                    }
                    else if(akce == 3) {
                        if(hrac.aktualniMana < 2) {
                            cout << "Nedostatek many!" << endl;
                            platnaAkce = false;
                        } else {
                            hrac.aktualniMana -= 2;
                            obrana = true;
                            cout << "Obrana aktivovana!" << endl;
                        }
                    }
                    break;
                case 2:
                    if(akce == 2) {
                        if(hrac.aktualniMana < 2) {
                            cout << "Nedostatek many!" << endl;
                            platnaAkce = false;
                        } else {
                            hrac.aktualniMana -= 2;
                            hrac.aktualniZivoty += 3;
                            if(hrac.aktualniZivoty > hrac.maxZivoty)
                                hrac.aktualniZivoty = hrac.maxZivoty;
                            cout << "Heal! +3 zivoty" << endl;
                        }
                    }
                    else if(akce == 3) {
                        if(hrac.aktualniMana < 2) {
                            cout << "Nedostatek many!" << endl;
                            platnaAkce = false;
                        } else {
                            hrac.aktualniMana -= 2;
                            boss.Aktualnizivoty -= 1;
                            cout << "Otraveny sip! -1 HP" << endl;
                        }
                    }
                    break;
                case 3:
                    if(akce == 2) {
                        if(hrac.aktualniMana < 1) {
                            cout << "Nedostatek many!" << endl;
                            platnaAkce = false;
                        } else {
                            hrac.aktualniMana -= 1;
                            hrac.aktualniZivoty += 2;
                            if(hrac.aktualniZivoty > hrac.maxZivoty)
                                hrac.aktualniZivoty = hrac.maxZivoty;
                            cout << "Heal! +2 zivoty" << endl;
                        }
                    }
                    else if(akce == 3) {
                        if(hrac.aktualniMana < 3) {
                            cout << "Nedostatek many!" << endl;
                            platnaAkce = false;
                        } else {
                            hrac.aktualniMana -= 3;
                            boss.Aktualnizivoty -= 2;
                            cout << "Hod nozema! -2 HP!" << endl;
                        }
                    }
                    break;
                case 4:
                    if(akce == 2) {
                        if(hrac.aktualniMana < 1) {
                            cout << "Nedostatek many!" << endl;
                            platnaAkce = false;
                        } else {
                            hrac.aktualniMana -= 1;
                            hrac.aktualniZivoty += 4;
                            if(hrac.aktualniZivoty > hrac.maxZivoty)
                                hrac.aktualniZivoty = hrac.maxZivoty;
                            cout << "Heal! +4 zivoty" << endl;
                        }
                    }
                    else if(akce == 3) {
                        if(hrac.aktualniMana < 4) {
                            cout << "Nedostatek many!" << endl;
                            platnaAkce = false;
                        } else {
                            hrac.aktualniMana -= 4;
                            boss.Aktualnizivoty -= 6;
                            cout << "Hromovy uder! -6 HP!" << endl;
                        }
                    }
                    break;
            }
        }
        else {
            cout << "Neplatna akce!" << endl;
            platnaAkce = false;
        }

        if(!platnaAkce) continue;
        if(boss.Aktualnizivoty <= 0) break;

        cout << "\n--- Tah Echoarbiter ---" << endl;
        cout << "Echoarbiter chce zhodnotit tvoji minulost! Vyber kapitolu:" << endl;
        cout << "1 - Souboje (zabita monstra: " << boss.ZabitaMonstrum << ")" << endl;
        cout << "2 - Vesnice (navstiveno: " << boss.NavstevaVesnic << ", vylepseni: " << boss.PocetVylepseni << ")" << endl;
        cout << "3 - Zkusenosti (level: " << hrac.level << ")" << endl;
        cout << "4 - Penize (ziskane zlato: " << boss.CelkovePenize << ")" << endl;

        int kapitola;
        cin >> kapitola;

        int poskozeni = 0;

        switch(kapitola) {
            case 1:
                boss.kapitola1_pocet++;
                poskozeni = boss.ZabitaMonstrum * boss.kapitola1_pocet;
                cout << "Souboje! Poskozeni: " << poskozeni << endl;
                break;
            case 2:
                boss.kapitola2_pocet++;
                poskozeni = (boss.NavstevaVesnic + boss.PocetVylepseni) * boss.kapitola2_pocet;
                cout << "Vesnice! Poskozeni: " << poskozeni << endl;
                break;
            case 3:
                boss.kapitola3_pocet++;
                poskozeni = (hrac.level + (rand() % 10 + 1)) * boss.kapitola3_pocet;
                cout << "Zkusenosti! Poskozeni: " << poskozeni << endl;
                break;
            case 4:
                boss.kapitola4_pocet++;
                poskozeni = (boss.CelkovePenize / 10) * boss.kapitola4_pocet;
                cout << "Penize! Poskozeni: " << poskozeni << endl;
                break;
        }

        if(obrana) {
            poskozeni /= 2;
            obrana = false;
            cout << "Obrana snizila poskozeni!" << endl;
        }

        hrac.aktualniZivoty -= poskozeni;
        cout << "Echoarbiter te zasahl za " << poskozeni << " poskozeni!" << endl;
    }

    if(hrac.aktualniZivoty <= 0) {
        cout << "\nProhral jsi! Hra konci." << endl;
    } else {
        cout << "\n=== VYHRAL JSI! Porazil jsi Echoarbitera! ===" << endl;
        cout << endl;
    }
}

int main(){
srand(time(0));
int Vyber_postavy;
int potvrzeni;
Postava hrac;

HlavniBoss boss;
boss.jmeno = "Echoarbiter";
boss.Maxzivoty = 30;
boss.Aktualnizivoty = 30;
boss.miniboss = false;
boss.ZabitaMonstrum = 0;
boss.NavstevaVesnic = 0;
boss.PocetVylepseni = 0;
boss.CelkovePenize = 0;
boss.kapitola1_pocet = 0;
boss.kapitola2_pocet = 0;
boss.kapitola3_pocet = 0;
boss.kapitola4_pocet = 0;

cout << "Vytej v me hre!" << endl;

do{
        do{
Vyber_postavy = 0;
cout << "Vyber si postavu: 1 - Tank, 2 - Archer, 3 - Assasin, 4 - Monk: ";
cin >> Vyber_postavy;

if (Vyber_postavy <= 0 || Vyber_postavy > 4){
    cout << "Neplatna postava!" << endl;
}

}while(Vyber_postavy > 4 || Vyber_postavy <= 0);

switch(Vyber_postavy){
case 1:
    cout << "----TANK----" << endl;
    cout << "HP: 12/12" << endl;
    cout << "UTOK: 5" << endl;
    cout << "MANA: 1/1" << endl;
    cout << "ZLATO: 50" << endl;
    cout << "Schopnosti: " << endl;
    cout << "Utok - uder za 5 poskozeni" << endl;
    cout << "Heal - pridas si 2 zivoty(nesmi prekrocit jeho maximalni zivot)(stoji 3 many)" << endl;
    cout << "Obrana - nepratelsky damage je dvakrat zredukovan" << endl;
    hrac.jmeno = "Tank";
    hrac.maxZivoty = 12;
    hrac.aktualniZivoty = 12;
    hrac.utok = 2;
    hrac.maxMana = 2;
    hrac.aktualniMana = 2;
    hrac.zlato = 50;
    hrac.level = 1;
    hrac.zkusenosti = 0;
    break;
case 2:
    cout << "----ARCHER----" << endl;
    cout << "HP: 8/8" << endl;
    cout << "UTOK: 4" << endl;
    cout << "MANA: 3/3" << endl;
    cout << "ZLATO: 50" << endl;
    cout << "Schopnosti: " << endl;
    cout << "Utok - vystrel z luku, 4 poskozeni" << endl;
    cout << "Heal - pridas si 3 zivoty(nesmi prekrocit jeho maximalni zivot)(stoji 2 many)" << endl;
    cout << "Otraveny sip - neprite ztraci 1 HP po dobu 3 kol (stoji 2 many)" << endl;
    hrac.jmeno = "Archer";
    hrac.maxZivoty = 8;
    hrac.aktualniZivoty = 8;
    hrac.utok = 4;
    hrac.maxMana = 3;
    hrac.aktualniMana = 3;
    hrac.zlato = 50;
    hrac.level = 1;
    hrac.zkusenosti = 0;
    break;
case 3:
    cout << "----ASSASIN----" << endl;
    cout << "HP: 6/6" << endl;
    cout << "UTOK: 3" << endl;
    cout << "MANA: 4/4" << endl;
    cout << "ZLATO: 50" << endl;
    cout << "Schopnosti: " << endl;
    cout << "Utok - bodnuti nozem, 3 poskozeni" << endl;
    cout << "Heal - pridas si 2 zivoty (nesmi prekrocit jeho maximalni zivot)(stoji 1 many)" << endl;
    cout << "Hod nozema - trefi vsechny nepratele najednou, 2 poskozeni (stoji 3 many)" << endl;
    hrac.jmeno = "Assasin";
    hrac.maxZivoty = 6;
    hrac.aktualniZivoty = 6;
    hrac.utok = 3;
    hrac.maxMana = 4;
    hrac.aktualniMana = 4;
    hrac.zlato = 50;
    hrac.level = 1;
    hrac.zkusenosti = 0;
    break;
case 4:
    cout << "----MONK----" << endl;
    cout << "HP: 7/7" << endl;
    cout << "UTOK: 2" << endl;
    cout << "MANA: 6/6" << endl;
    cout << "ZLATO: 50" << endl;
    cout << "Schopnosti: " << endl;
    cout << "Utok - uder, 2 poskozeni" << endl;
    cout << "Heal - pridas si 4 zivoty (nesmi prekrocit jeho maximalni zivot)(stoji 1 many)" << endl;
    cout << "Hromovy uder - uderi blesk na jednoho nepritele, 6 poskozeni (stoji 4 many)" << endl;
    hrac.jmeno = "Monk";
    hrac.maxZivoty = 7;
    hrac.aktualniZivoty = 7;
    hrac.utok = 2;
    hrac.maxMana = 6;
    hrac.aktualniMana = 6;
    hrac.zlato = 50;
    hrac.level = 1;
    hrac.zkusenosti = 0;
    break;
}
cout << "1 - Vybrat postavu" << endl;
cout << "2 - Zmenit postavu: ";
cin >> potvrzeni;

}while(potvrzeni != 1);
cout << "Vybrala sis " << hrac.jmeno << endl;
cout << endl;

Monstrum goblin;
goblin.jmeno = "Goblin";
goblin.Maxzivoty = 5;
goblin.Aktualnizivoty = 5;
goblin.Utok = 2;
goblin.Zlato = 20;
goblin.xp = 20;
goblin.miniboss = false;

Monstrum goblin2;
goblin2.jmeno = "Goblin";
goblin2.Maxzivoty = 5;
goblin2.Aktualnizivoty = 5;
goblin2.Utok = 2;
goblin2.Zlato = 20;
goblin2.xp = 20;
goblin2.miniboss = false;

Monstrum goblin3;
goblin3.jmeno = "Goblin";
goblin3.Maxzivoty = 5;
goblin3.Aktualnizivoty = 5;
goblin3.Utok = 2;
goblin3.Zlato = 20;
goblin3.xp = 20;
goblin3.miniboss = false;

Monstrum miniboss;
miniboss.jmeno = "Silny goblin";
miniboss.Maxzivoty = 7;
miniboss.Aktualnizivoty = 7;
miniboss.Utok = 3;
miniboss.Zlato = 60;
miniboss.xp = 40;
miniboss.miniboss = true;

cout << "Jsi na ceste a musis prezit" << endl;
cout << endl;

souboj_monstrum(hrac, goblin, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
hrac.aktualniZivoty += 1;

cout << "Nasel jsi vesnici" << endl;
cout << endl;

vesnice(hrac, boss);
hrac.aktualniMana = hrac.maxMana;

cout << "Jdes dal nebezpecnou cestou." << endl;
cout << endl;

souboj_2monstrum(hrac, goblin, goblin2, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
goblin2.Aktualnizivoty = goblin2.Maxzivoty;
hrac.aktualniZivoty += 1;

souboj_monstrum(hrac, goblin, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
hrac.aktualniZivoty += 1;

cout << "Zase dalsi vesnice." << endl;
cout << endl;

vesnice(hrac, boss);
hrac.aktualniMana = hrac.maxMana;

souboj_monstrum(hrac, miniboss, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
hrac.aktualniZivoty += 1;

souboj_monstrum(hrac, goblin, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
hrac.aktualniZivoty += 1;

souboj_monstrum(hrac, goblin, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
hrac.aktualniZivoty += 1;

cout << "V dalce vidis dalsi vesnici" << endl;
cout << endl;

vesnice(hrac, boss);
hrac.aktualniMana = hrac.maxMana; //7 monster

souboj_2monstrum(hrac, goblin, goblin2, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
goblin2.Aktualnizivoty = goblin2.Maxzivoty;
hrac.aktualniZivoty += 1;

souboj_monstrum(hrac, goblin, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
hrac.aktualniZivoty += 1;

souboj_2monstrum(hrac, goblin, goblin2, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
goblin2.Aktualnizivoty = goblin2.Maxzivoty;
hrac.aktualniZivoty += 1;

cout << "Nasel jsi dalsi vesnici" << endl;
cout << endl;

vesnice(hrac, boss);
hrac.aktualniMana = hrac.maxMana; //12 monster

souboj_3monstrum(hrac, goblin, goblin2, goblin3, Vyber_postavy)
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
goblin2.Aktualnizivoty = goblin2.Maxzivoty;
goblin3.Aktualnizivoty = goblin3.Maxzivoty;
hrac.aktualniZivoty += 1;

souboj_monstrum(hrac, goblin, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
goblin.Aktualnizivoty = goblin.Maxzivoty;
hrac.aktualniZivoty += 1;

souboj_monstrum(hrac, miniboss, Vyber_postavy);
if (hrac.aktualniZivoty <= 0){
    return 0;
}
hrac.aktualniZivoty += 1;

cout << "Vypada to jako posledni vesnice a dal vidis jenom mrtvy les ze ktereho nejde nic slyset. Radsi se priprav." << endl;
cout << endl;

vesnice(hrac, boss);
hrac.aktualniMana = hrac.maxMana; //12 monster

souboj_boss(hrac, boss, Vyber_postavy);
if(hrac.aktualniZivoty <= 0){
    return 0;
}

cout << "Toto je moje hra. Snad te bavila.";
}
