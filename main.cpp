#include <iostream>
#include <string>

using namespace std;

const size_t TAB_SIZE = 10;

bool znajdzOsobe(string *tabNazwiska, string nazwisko, size_t *indeks)
{
    for (size_t i = 0; i < TAB_SIZE; i++)
    {
        if (tabNazwiska[i] != nazwisko)
            continue;
        *indeks = i;
        return true;
    }
    return false;
}

void dodajOsobe(string *tabNazwiska, string nazwisko)
{
    size_t indeks;
    if (znajdzOsobe(tabNazwiska, "", &indeks))
        tabNazwiska[indeks] = nazwisko;
}

void ustawObecnosc(string *tabNazwiska, bool *tabObecnosci, string nazwisko, bool obecnosc)
{
    size_t indeks;
    if (znajdzOsobe(tabNazwiska, nazwisko, &indeks))
        tabObecnosci[indeks] = obecnosc;
}

void drukujListe(string *tabNazwiska, bool *tabObecnosci)
{
    cout << "Nazwisko\tObecny\n";
    for (size_t i = 0; i < TAB_SIZE; i++)
    {
        string nazwisko = tabNazwiska[i];
        string obecnosc = tabObecnosci[i] ? "tak" : "nie";
        
        if (nazwisko == "")
            continue;
        cout << nazwisko << "\t" << obecnosc << "\n";
    }
}

int main(void)
{
    string tabNazwiska[TAB_SIZE];
    bool tabObecnosci[TAB_SIZE] = {0};

    int wybor;
    while (wybor != 4)
    {
        cout << "Dzialania:\n1. Dodaj osobe\n2. Ustaw obecnosc\n3. Drukuj liste\n4. Wyjdz\n";
        cin >> wybor;

        string nazwisko;
        bool obecnosc;

        switch (wybor)
        {
        case 1:
            cout << "Podaj nazwisko: ";
            cin >> nazwisko;
            dodajOsobe(tabNazwiska, nazwisko);
            break;
        case 2:
            cout << "Podaj nazwisko: ";
            cin >> nazwisko;
            cout << "Obecny? (0/1): ";
            cin >> obecnosc;
            ustawObecnosc(tabNazwiska, tabObecnosci, nazwisko, obecnosc);
            break;
        case 3:
            drukujListe(tabNazwiska, tabObecnosci);
            break;
        default:
            break;
        }
    };
}