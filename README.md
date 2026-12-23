![Hava Kalitesi Ölçer](docs/kapak.png)

# Hava Kalitesi Ölçer · Arduino Air Quality Monitor

**[⬇ Projeyi indir / Download (v1.0.0)](https://github.com/alihanblkn/Hava-Kalitesi-Arduino/releases/latest)** · [Türkçe](#türkçe) · [English](#english)

Geliştirici / Developer: [Alihan Balkan](https://www.instagram.com/alihanblkn/)

---

## Türkçe

Gaz sensörüyle havayı ölçen, sonucu LCD ekrana yazan, seviyeye göre RGB LED'in rengini değiştiren ve hava çok kötüyse buzzer'ı öttüren bir Arduino projesi.

### Örnek ekranlar

![Örnek ekranlar](docs/ornek-ekranlar.png)

### Çalışma mantığı

![Çalışma mantığı](docs/calisma-mantigi.png)

| Okunan sayı | LCD yazısı | LED rengi | Buzzer |
|---|---|---|---|
| 0–49 | HAVA KUSURSUZ | Beyaz | Sessiz |
| 50–99 | HAVA TERTEMIZ | Yeşil | Sessiz |
| 100–149 | HAVA ICLER ACICI | Camgöbeği | Sessiz |
| 150–199 | HAVA BIRAZ TEMIZ | Mavi | Sessiz |
| 200–299 | HAVA IDARE EDER | Sarı | Sessiz |
| 300–399 | HAVA TEMIZ DEGIL | Turuncu * | Sessiz |
| 400–599 | HAVA COK KOTU | Kırmızı | Sessiz |
| 600–799 | HAVA ZEHIRLI | Fuşya | Sessiz |
| 800–1023 | HAVA OLUMCUL | Fuşya | **Öter** |

\* Arduino Uno'nun 2 numaralı pini ara ton veremediği (PWM olmadığı) için bu seviye Uno'da sarı görünür.

### Gerekli malzemeler

| Adet | Malzeme | Not |
|---|---|---|
| 1 | Arduino Uno | USB kablosuyla birlikte |
| 1 | MQ-135 gaz sensörü modülü | Analog çıkışlı (AO) olmalı |
| 1 | 16×2 LCD ekran + I2C modülü | I2C adresi `0x27` |
| 1 | RGB LED | Ortak katot |
| 3 | 220 Ω direnç | LED'in her rengi için bir tane |
| 1 | Aktif buzzer | 5 V |
| 1 | Breadboard | 5V ve GND'yi dağıtmak için |
| ~15 | Jumper kablo | Erkek-erkek ve dişi-erkek |

### Bağlantı şeması

![Bağlantı şeması](docs/baglanti-semasi.png)

### Devre şeması

![Devre şeması](docs/devre-semasi.png)

### Kurulum

1. [Son sürümü indirin](https://github.com/alihanblkn/Hava-Kalitesi-Arduino/releases/latest) ve ZIP'i bir klasöre çıkarın.
2. Devreyi bağlantı şemasına göre kurun.
3. `HavaKalitesi/HavaKalitesi.ino` dosyasını [Arduino IDE](https://www.arduino.cc/en/software) ile açın.
4. **Araçlar → Kütüphaneleri Yönet** bölümünden **LiquidCrystal I2C** (Frank de Brabander) kütüphanesini kurun.
5. **Araçlar** menüsünden kartı (*Arduino Uno*) ve bağlantı noktasını seçin, **Yükle** düğmesine basın.

### Bilmeniz gerekenler

- **Güvenlik cihazı değildir.** Ekrandaki sayı sensörün ham değeridir (0–1023), ppm değildir. Seviye adları hobi amaçlıdır; gaz kaçağı ya da zehirlenme uyarısı için onaylı bir dedektör kullanın.
- **Sensör ısınmadan doğru ölçmez.** İlk kullanımda sensörü uzun süre (veri sayfalarına göre 24–48 saat) çalışır durumda bırakın. Sonraki açılışlarda da değerin oturması için birkaç dakika bekleyin.
- **Ekran yanıyor ama yazı yoksa** I2C modülünün arkasındaki kontrast vidasını çevirin. Yine olmazsa modülünüzün adresi `0x3F` olabilir; koddaki `0x27` değerini değiştirin.
- **Kod yüklenirken LED'in yanıp sönmesi normaldir:** kırmızı bacak, yükleme sırasında da kullanılan 1 numaralı pine bağlıdır.

---

## English

An Arduino project that measures the air with a gas sensor, shows the result on an LCD, changes the colour of an RGB LED by level and sounds a buzzer when the air is very bad. The on-screen messages are in Turkish.

### Sample screens

![Sample screens](docs/sample-screens.png)

### How it works

![How it works](docs/how-it-works.png)

| Reading | LCD text | Meaning | LED colour | Buzzer |
|---|---|---|---|---|
| 0–49 | HAVA KUSURSUZ | Perfect air | White | Off |
| 50–99 | HAVA TERTEMIZ | Spotless air | Green | Off |
| 100–149 | HAVA ICLER ACICI | Refreshing air | Cyan | Off |
| 150–199 | HAVA BIRAZ TEMIZ | Fairly clean air | Blue | Off |
| 200–299 | HAVA IDARE EDER | Acceptable air | Yellow | Off |
| 300–399 | HAVA TEMIZ DEGIL | Air is not clean | Orange * | Off |
| 400–599 | HAVA COK KOTU | Very bad air | Red | Off |
| 600–799 | HAVA ZEHIRLI | Toxic air | Magenta | Off |
| 800–1023 | HAVA OLUMCUL | Deadly air | Magenta | **On** |

\* Pin 2 on the Arduino Uno cannot dim (it has no PWM), so this level looks yellow on an Uno.

### Parts list

| Qty | Part | Note |
|---|---|---|
| 1 | Arduino Uno | With USB cable |
| 1 | MQ-135 gas sensor module | Must have an analog output (AO) |
| 1 | 16×2 LCD + I2C module | I2C address `0x27` |
| 1 | RGB LED | Common cathode |
| 3 | 220 Ω resistor | One for each LED colour |
| 1 | Active buzzer | 5 V |
| 1 | Breadboard | To share 5V and GND |
| ~15 | Jumper wires | Male-male and female-male |

### Wiring diagram

![Wiring diagram](docs/wiring-diagram.png)

### Circuit schematic

![Circuit schematic](docs/circuit-schematic.png)

### Setup

1. [Download the latest release](https://github.com/alihanblkn/Hava-Kalitesi-Arduino/releases/latest) and extract the ZIP.
2. Build the circuit following the wiring diagram.
3. Open `HavaKalitesi/HavaKalitesi.ino` in the [Arduino IDE](https://www.arduino.cc/en/software).
4. Install the **LiquidCrystal I2C** library (Frank de Brabander) from **Tools → Manage Libraries**.
5. Choose the board (*Arduino Uno*) and port in the **Tools** menu, then click **Upload**.

### Good to know

- **This is not a safety device.** The number on the screen is the raw sensor value (0–1023), not ppm. Level names are for hobby use; rely on a certified detector for gas leak or poisoning alarms.
- **The sensor needs to warm up.** Leave a new sensor powered for a long time (24–48 hours according to datasheets). On later starts, allow a few minutes for the value to settle.
- **If the screen is lit but blank,** turn the contrast screw on the back of the I2C module. If that does not help, your module's address may be `0x3F`; change `0x27` in the code.
- **The LED flickering during upload is normal:** its red leg is on pin 1, which is also used while uploading.

---

## Lisans / License

[MIT](LICENSE) © 2026 Alihan Balkan
