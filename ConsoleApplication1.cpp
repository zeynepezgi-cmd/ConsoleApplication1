// ConsoleApplication1.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//
#include <iostream>
#include <vector>
#include <string>
#include <iomanip> // Ondalık format için
using namespace std;

int main() {
    double sayi1, sayi2, sonuc;
    char islem;
    char devam;
    vector<string> gecmis; // İşlem geçmişi saklamak için

    cout << "==========================================\n";
    cout << "          🧮 GELISMIS HESAP MAKINESI 🧮\n";
    cout << "==========================================\n";

    do {
        cout << "\nBirinci sayiyi gir: ";
        cin >> sayi1;

        cout << "Ikinci sayiyi gir: ";
        cin >> sayi2;

        cout << "Islem sec (+, -, *, /): ";
        cin >> islem;

        cout << "------------------------------------------\n";

        string kayit; // işlem geçmişi için
        cout << fixed << setprecision(2);

        switch (islem) {
        case '+':
            sonuc = sayi1 + sayi2;
            kayit = to_string(sayi1) + " + " + to_string(sayi2) + " = " + to_string(sonuc);
            cout << "Sonuc: " << sonuc << endl;
            break;

        case '-':
            sonuc = sayi1 - sayi2;
            kayit = to_string(sayi1) + " - " + to_string(sayi2) + " = " + to_string(sonuc);
            cout << "Sonuc: " << sonuc << endl;
            break;

        case '*':
            sonuc = sayi1 * sayi2;
            kayit = to_string(sayi1) + " * " + to_string(sayi2) + " = " + to_string(sonuc);
            cout << "Sonuc: " << sonuc << endl;
            break;

        case '/':
            if (sayi2 == 0) {
                cout << "❌ Hata: Sifira bolunemez!" << endl;
                kayit = "Sifira bolme hatasi!";
            }
            else {
                sonuc = sayi1 / sayi2;
                kayit = to_string(sayi1) + " / " + to_string(sayi2) + " = " + to_string(sonuc);
                cout << "Sonuc: " << sonuc << endl;
            }
            break;

        default:
            cout << "❌ Gecersiz islem girdin!" << endl;
            kayit = "Gecersiz islem!";
            break;
        }

        // İşlemi geçmişe ekle
        gecmis.push_back(kayit);

        cout << "------------------------------------------\n";
        cout << "Yeni bir islem yapmak ister misin? (E/H): ";
        cin >> devam;

    } while (devam == 'E' || devam == 'e');

    // Tüm işlem geçmişini göster
    cout << "\n==========================================\n";
    cout << "📜 ISLEM GECMISI:\n";
    cout << "------------------------------------------\n";

    for (int i = 0; i < gecmis.size(); i++) {
        cout << i + 1 << ". " << gecmis[i] << endl;
    }

    cout << "==========================================\n";
    cout << "Program sonlandi. 👋\n";

    return 0;
}

// Programı çalıştır: Ctrl + F5 veya Hata Ayıkla > Hata Ayıklamadan Başlat menüsü
// Programda hata ayıkla: F5 veya Hata Ayıkla > Hata Ayıklamayı Başlat menüsü

// Kullanmaya Başlama İpuçları: 
//   1. Dosyaları eklemek/yönetmek için Çözüm Gezgini penceresini kullanın
//   2. Kaynak denetimine bağlanmak için Takım Gezgini penceresini kullanın
//   3. Derleme çıktısını ve diğer iletileri görmek için Çıktı penceresini kullanın
//   4. Hataları görüntülemek için Hata Listesi penceresini kullanın
//   5. Yeni kod dosyaları oluşturmak için Projeye Git > Yeni Öğe ekle veya varolan kod dosyalarını projeye eklemek için Proje > Var Olan Öğeyi Ekle adımlarını izleyin
//   6. Bu projeyi daha sonra yeniden açmak için Dosya > Aç > Proje'ye gidip .sln uzantılı dosyayı seçin
