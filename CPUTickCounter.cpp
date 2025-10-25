#include <iostream>
#include <math.h>
#include <ctime>
#include <windows.h>
#include <intrin.h>

using namespace std;

int main()
{
    SetThreadAffinityMask(GetCurrentThread(), 1ULL);
    srand(time(NULL));

    const int SIZE = 10000;
    int array[SIZE];
    int Psum = 0;
    int Nsum = 0;
    unsigned long long average = 0;
    unsigned long long total = 0;



        for (int i = 0; i < 10; i++)
    {
            Psum = 0;
            Nsum = 0;

        for (int j = 0; j < SIZE; j++)
        {
            array[j] = rand() % SIZE + 1; 
            //array[j] = rand() % SIZE + 1 - SIZE / 2; #Тут вибираємо який цикл буде запускатися: без конвеєрного конфлікту або з ним.
        }

        unsigned long long t0 = __rdtsc();


        for (int k = 0; k < SIZE; k++)
        {
            if (array[k] > 0)
            {
                Psum = Psum + array[k];
            }
            else        
            {
                Nsum = Nsum + array[k];
            }  
        }

        unsigned long long t1 = __rdtsc();
    

        cout << t1 - t0 << "\n";
        total += t1-t0;

    }
        average = total / 10;

        double PsumAVG = Psum/SIZE;
        double NsumAVG = Nsum/SIZE;

        cout << "Середнє значення тактів = " << average << "\n";
        cout << "Psum = " << Psum << "\n";
        cout << "Nsum = " << Nsum << "\n";
        cout << "PsumAVG = " << PsumAVG << "\n";
        cout << "NsumAVG = " << NsumAVG << "\n";

    return 0;
}

