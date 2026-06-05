#include <iostream>
#include <ctime>
using namespace std;

void vesnice(Postava& hrac) {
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
        
    } while(volba != 5);

cout << "Odchazis z vesnice." << endl;
}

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

void souboj_monstrum(Postava& hrac, Monstrum& monstrum, int Vyber_postavy){
while(hrac.aktualniZivoty > 0 && monstrum.Aktualnizivoty > 0)
    bool platnaAkce = true;
    cout << "Prisel goblin! Zautoc prvni." << endl;
    cout << "Tvoje HP: " << hrac.aktualniZivoty << "/" << hrac.maxZivoty << endl;
    cout << "HP" << monstrum.jmeno << ": " << monstrum.Aktualnizivoty << endl;
    cout << "1 - Utok" << endl;
    cout << "2 - Heal" << endl;
    cout << "3 - Schopnost" << endl;
    int akce;
    cin >> akce;
    if (akce == 1){
        monstrum.Aktualnizivoty -= hrac.utok;
        cout << "Zpusobil jsi " << hrac.utok << " poskozeni!";

    }else if (akce == 2 || akce == 3){
        switch(Vyber_postavy){
        case 1:
            if(akce == 2){
                if (hrac.aktualniMana < 3){
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
                hrac.aktualniMana -= 3;
                hrac.aktualniZivoty += 2;
                if (hrac.aktualniZivoty > hrac.maxZivoty){
                    hrac.aktualniZivoty = hrac.maxZivoty;
                }
                cout << "Pouzil jsi heal! +2 zivoty" << endl;
            }
            else if(akce == 3){
                if(hrac.aktualniMana < 2){
                    cout << "Nedostatek many!";
                    platnaAkce = false;
                }
                hrac.aktualniMana -= 2;
                cout << "Pouzil jsi obranu! Dalsi utok bude zredukovan." << endl;
            }
            break;
        case 2:
            if (akce == 2){
                if(hrac.aktualniMana < 2){
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
                hrac.aktualniMana -= 2;
                hrac.aktualniZivoty += 3;
                if (hrac.aktualniZivoty > hrac.maxZivoty){
                    hrac.aktualniZivoty = hrac.maxZivoty;
                }
                cout << "Pouzil jsi heal! +3 zivoty" << endl;
                }
            else if (akce == 3){
                if(hrac.aktualniMana < 2){
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
                hrac.aktualniMana -= 2;
                monstrum.Aktualnizivoty -= 1;
                cout << "Otraveny sip! Monstrum ztraci 1 HP kazde kolo po 3 kola." << endl;
            }
            break;
        case 3:
            if(akce == 2){
                if(hrac.aktualniMana < 1){
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
            hrac.aktualniMana -= 1;
            hrac.aktualniZivoty += 2;
            if(hrac.aktualniZivoty > hrac.maxZivoty)
            hrac.aktualniZivoty = hrac.maxZivoty;
            cout << "Pouzil jsi Heal! +2 HP" << endl;
            }
            else if(akce == 3){
                if(hrac.aktualniMana < 3) {
                        cout << "Nedostatek many!" << endl;
                        platnaAkce = false;
                    }
                hrac.aktualniMana -= 3;
                monstrum.Aktualnizivoty -= 2;
                cout << "Hodil jsi nuz za 2 poskozeni!" << endl;
                }
            break;
        case 4:
            if(akce == 2) {
                if(hrac.aktualniMana < 1) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
            hrac.aktualniMana -= 1;
            hrac.aktualniZivoty += 4;
            if(hrac.aktualniZivoty > hrac.maxZivoty)
            hrac.aktualniZivoty = hrac.maxZivoty;
            cout << "Pouzil jsi Heal! +4 HP" << endl;
            }
            else if (akce == 3){
                if(hrac.aktualniMana < 4) {
                    cout << "Nedostatek many!" << endl;
                    platnaAkce = false;
                }
                hrac.aktualniMana -= 4;
                monstrum.Aktualnizivoty -= 6;
                cout << "Hromovy uder za 6 poskozeni!" << endl;
                }
            break;
        }
    }
    else{
        cout << "Neplatna akce!" << endl;
        platnaAkce = false;
    }
    if(monstrum.Aktualnizivoty <= 0){
        break;
    }
    cout << "----Tah " << monstrum.jmeno << " ----";
    hrac.aktualniZivoty -= monstrum.Utok;
    cout << monstrum.jmeno << " te zasahl za " << monstrum.Utok << " poskozeni!" << endl;

    if(hrac.aktualniZivoty <= 0){
        cout << "Prohral jsi!" << endl;
    }else{
        cout << "Vyhral jsi souboj!" << endl;
    }


}

int main(){
srand(time(0));
int Vyber_postavy;
int potvrzeni;
Postava hrac;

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
    hrac.utok = 5;
    hrac.maxMana = 1;
    hrac.aktualniMana = 1;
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
    cout << "HP: 5/5" << endl;
    cout << "UTOK: 3" << endl;
    cout << "MANA: 4/4" << endl;
    cout << "ZLATO: 50" << endl;
    cout << "Schopnosti: " << endl;
    cout << "Utok - bodnuti nozem, 3 poskozeni" << endl;
    cout << "Heal - pridas si 2 zivoty (nesmi prekrocit jeho maximalni zivot)(stoji 1 many)" << endl;
    cout << "Hod nozema - trefi vsechny nepratele najednou, 2 poskozeni (stoji 3 many)" << endl;
    hrac.jmeno = "Assasin";
    hrac.maxZivoty = 5;
    hrac.aktualniZivoty = 5;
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

Monstrum goblin;
goblin.jmeno = "Goblin";
goblin.Maxzivoty = 8;
goblin.Aktualnizivoty = 8;
goblin.Utok = 3;
goblin.Zlato = 40;
goblin.xp = 20;
goblin.miniboss = false;

Monstrum miniboss;
miniboss.jmeno = "Silný goblin";
miniboss.Maxzivoty = 13;
miniboss.Aktualnizivoty = 13;
miniboss.Utok = 5;
miniboss.Zlato = 60;
miniboss.xp = 40;
miniboss.miniboss = true;


}
