#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    int nilai[n]; // deklarasi array 1 dimensi

    // Input nilai
    for (int i = 0; i < n; i++)
    {
        cout << "Masukkan nilai mahasiswa ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    // Output nilai
    cout << "\nDaftar Nilai Mahasiswa:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Mahasiswa ke-" << i + 1 << " : " << nilai[i] << endl;
    }

    return 0;
}
