#include <iostream>

using namespace std;

void baslik() {
    cout << "Asal Sayi Fark Histogrami" << endl;
    cout << "----------------------------------" << endl;
}

int main() {
    int N = 10000000;
    int onceki = 2;
    int f2 = 0, f4 = 0, f6 = 0, f8 = 0;

    baslik();
    cout << "Hesaplaniyor..." << endl;

    for (int i = 3; i <= N; i++) {
        int k = 0;
        int j = 2;

        while (j * j <= i) {
            if (i % j == 0) {
                k = 1;
                break;
            }
            j++;
        }

        if (k == 0) {
            int fark = i - onceki;

            switch (fark) {
            case 2: f2 = f2 + 1; break;
            case 4: f4 = f4 + 1; break;
            case 6: f6 = f6 + 1; break;
            case 8: f8 = f8 + 1; break;
            }
            onceki = i;
        }
    }

    int bolen = N / 500;
    if (bolen < 1) bolen = 1;

    cout << "\nSonuclar:\n" << endl;

    cout << "Fark 2: ";
    for (int x = 0; x < f2 / bolen; x++) { cout << "*"; }
    cout << " (" << f2 << " adet)" << endl;

    cout << "Fark 4: ";
    for (int x = 0; x < f4 / bolen; x++) { cout << "*"; }
    cout << " (" << f4 << " adet)" << endl;

    cout << "Fark 6: ";
    for (int x = 0; x < f6 / bolen; x++) { cout << "*"; }
    cout << " (" << f6 << " adet)" << endl;

    cout << "Fark 8: ";
    for (int x = 0; x < f8 / bolen; x++) { cout << "*"; }
    cout << " (" << f8 << " adet)" << endl;

    return 0;
}