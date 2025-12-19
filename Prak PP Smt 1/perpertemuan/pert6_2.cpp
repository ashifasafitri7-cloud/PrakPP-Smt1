#include <iostream>
using namespace std;

int main()
{
    string arr[] = {"Cipa", "Prucha", "Ipang", "Paiyadh", "Bitaul", "Rayen"};
    int size = sizeof(arr) / sizeof(arr[0]);
    bool find = false;

    string target = "Cipa";

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            cout << "Nama " << arr[i] << " ditemukan pada Index ke-" << i;
            find = true;
            break;
        }
    }

    if (!find)
    {
        cout << "Data tidak ditemukan";
    }

    return 0;
}