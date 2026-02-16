// Lab2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    ////1. feladat: Bekéri a felhasználótól, hány darab egész számot fog megadni
    //int beolvasasokSzama;
    //

    //std::cout << "Hany darab egesz szamot fog megadni?";
    //std::cin >> beolvasasokSzama;

    ////2. feladat: Ezután beolvassa a megadott számú egész számokat
    //int osszegek = 0;
    //int legkisebbSzam = 0;
    //int legnagyobbSzam = 0;
    //int pozitivakSzama = 0;
    //int negativakSzama = 0;
    //int nullakSzama = 0;
    //for (int i = 0; i < beolvasasokSzama; i++)
    //{
    //    int beolvasottSzam = 0;
    //    std::cin >> beolvasottSzam;
    //    osszegek += beolvasottSzam;
    //    

    //    if (i == 0)
    //    {
    //        legkisebbSzam = beolvasottSzam;
    //        legnagyobbSzam = beolvasottSzam;
    //    }
    //    else if (beolvasottSzam > legnagyobbSzam) legnagyobbSzam = beolvasottSzam;
    // 
    //    else if (beolvasottSzam < legkisebbSzam) legkisebbSzam = beolvasottSzam;
    //    
    //    if (beolvasottSzam == 0) nullakSzama++;
    //    else if (beolvasottSzam >= 0) pozitivakSzama++;
    //    else negativakSzama++;
    //
    //}
    //float atlag = (float)osszegek / (float)beolvasasokSzama;

    //std::cout << "Osszeg: " << osszegek << "\n"
    //          << "Atlag: " << atlag << "\n"
    //          << "Minimum: " << legkisebbSzam << "\n"
    //          << "Maximum: " << legnagyobbSzam << "\n"
    //          << "Pozitiv darab: " << pozitivakSzama << "\n"
    //          << "Negativ darab: " << negativakSzama << "\n"
    //          << "Nulla darab: " << nullakSzama << std::endl;

    //2.Feladatsor
    int db[100];
    for (int i = 0; i < 100; i++)
    {
        db[i] = 0;
    }

    int N;
    

    std::cout << "Hany darab egesz szamot fog megadni?";
    std::cin >> N;

    for (int i = 0; i < N; i++)
    {
        int x = 0;
        std::cin >> x;
        while ((x < 0) || (x > 99))
        {
          std::cout << "Kerjuk probalja ujra: ";
          std::cin >> x;
        }
        db[x]++;
        
    }
    int max = db[0];
    int maxSzam = 0;
    for (int i= 0; i < 100; i++)
    {
        if (max < db[i]) 
        {
            max = db[i];
            maxSzam = i;
        }
    }

    std::cout << "A leggyakoribb elem a " << maxSzam << " volt, es ennek erteke a " << max;
    return 0;
}

