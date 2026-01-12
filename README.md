# CPP Module 00 - C++ Temelleri

## 📚 Proje Açıklaması

CPP Module 00, C++ dilinin temel kavramlarını öğrenmek için tasarlanmış bir eğitim projesidir. Bu modul, OOP (Object-Oriented Programming) prensiplerini ve C++'ın temel syntaksını kapsayan pratik alıştırmalardan oluşur.

## 🎯 Modülde Bulunan Egzersizler

### Exercise 00: Megaphone
**Amaç:** Komut satırından gelen argümanları büyük harflere çevirerek ekrana yazdırma

**Neler Öğrenildi:**
- Komut satırı argümanlarını işleme (`argc`, `argv`)
- String manipülasyonu
- Karakterleri büyük harfe çevirme (std::toupper)
- Basit I/O işlemleri

**Çalışma Şekli:**
```cpp
./megaphone "hello world"
// Çıktı: HELLO WORLD
```

### Exercise 01: My Awesome PhoneBook
**Amaç:** Temel bir telefon rehberi uygulaması oluşturma

**Neler Öğrenildi:**
- Sınıf tanımlama ve kullanma (Contact, PhoneBook)
- Encapsulation (private/public erişim belirleyicileri)
- Üye değişkenleri ve üye fonksiyonları
- Basit veri yönetimi

**Yapı:**
- `Contact` sınıfı: İletişim bilgilerini depolayan sınıf
- `PhoneBook` sınıfı: En fazla 8 iletişi saklayan rehber
- Ekleme, arama ve silme fonksiyonları

## 🛠️ Kullanım

### Derleme ve Çalıştırma

Exercise 00:
```bash
cd CPP_MODULE_00/ex00
make
./megaphone "argument1" "argument2"
```

Exercise 01:
```bash
cd CPP_MODULE_00/ex01
make
./phonebook
```

## 📖 Temel C++ Kavramları

### OOP Prensipleri
- **Encapsulation:** Verinin gizlenmesi ve kontrollü erişim
- **Class ve Object:** Sınıf tanımlama ve nesne oluşturma
- **Constructor:** Nesne başlatma

### Syntax Özellikleri
- Header guards (`#ifndef`, `#define`, `#endif`)
- Class member'ları (public, private)
- Method tanımlama

## 📚 Öğrenme Çıktıları

✅ C++ OOP temelleri anlaşıldı  
✅ Sınıf ve nesne kavramı öğrenildi  
✅ Encapsulation prensipleri uygulandı  
✅ Basit program mimarisi tasarlandı  

## 🔧 Makefile

Her exercise'in kendi Makefile'ı vardır:
- `make` - Program derler
- `make clean` - Object dosyalarını siler
- `make fclean` - Tüm derlenmiş dosyaları siler
- `make re` - Yeniden derleme yapar

## 📝 Notlar

- Standar C++98 kullanılmıştır
- Memory leak'ler önlenmesine özen gösterilmiştir
- Code style 42 okulu standartlarına uyumludur
