#include <iostream>
using namespace std;

int main(){
int Vyber_postavy;
int potvrzeni;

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
    cout << "HP: 8/8" << endl;
    cout << "UTOK: 5" << endl;
    cout << "MANA: 1/1" << endl;
    cout << "Schopnosti: " << endl;
    cout << "Utok - uder za 5 poskozeni" << endl;
    cout << "Obrana - nepratelsky damage je dvakrát zredukovan" << endl;
    cout << "Heal - pridas si 2 zivoty(nesmi prekročit jeho maximalni zivot)(stoji 3 many)" << endl;
    break;
case 2:
    cout << "----ARCHER----" << endl;
    cout << "HP: 4/4" << endl;
    cout << "UTOK: 4" << endl;
    cout << "MANA: 3/3" << endl;
    cout << "Schopnosti: " << endl;
    cout << "Utok - vystrel z luku, 4 poskozeni" << endl;
    cout << "Heal - pridas si 3 zivoty(nesmi prekročit jeho maximalni zivot)(stoji 2 many)" << endl;
    cout << "Otraveny sip - neprite ztraci 1 HP po dobu 3 kol (stoji 2 many)" << endl;
    break;

}
cout << "1 - Vybrat postavu" << endl;
cout << "2 - Zmenit postavu: ";
cin >> potvrzeni;

}while(potvrzeni != 1);
}
