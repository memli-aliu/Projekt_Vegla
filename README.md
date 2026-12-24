# Lost & Found System

Aplikacion konzolë në C++ për menaxhimin e sendeve të humbura dhe të gjetura në universitet.

Projekti 4, lënda Veglat bazë softuerike, Grupi 1.

## Funksionalitetet

- Raportimi i sendit të humbur
- Raportimi i sendit të gjetur
- Shfaqja e të gjitha sendeve
- Kërkimi i sendeve
- Filtrimi sipas kategorisë
- Shënimi i sendit si të kthyer
- Ruajtja e të dhënave në `data/items.txt`

## Struktura e projektit

```
src/main.cpp              menuja kryesore dhe rrjedha e programit
src/menu.*                shfaqja e menusë dhe e sendeve
src/item.h                struktura Item
src/item_management.*     shtimi, kërkimi, filtrimi, kthimi
src/storage.*             ruajtja dhe ngarkimi i të dhënave
data/items.txt            të dhënat e ruajtura
```

## Nisja lokale

Kërkohet një kompajler me C++17 (p.sh. g++). Komandat ekzekutohen nga dosja kryesore e projektit.

```
git clone https://github.com/memli-aliu/Projekt_Vegla.git
cd Projekt_Vegla
g++ -std=c++17 src/main.cpp src/menu.cpp src/item_management.cpp src/storage.cpp -o lostfound
./lostfound
```

## Si përdoret

Pas nisjes shfaqet menuja. Shkruaj numrin e opsionit dhe shtyp Enter:

| Opsioni | Veprimi |
|---|---|
| 1 | Raporto send të humbur |
| 2 | Raporto send të gjetur |
| 3 | Shfaq të gjitha sendet |
| 4 | Kërko sende |
| 5 | Filtro sipas kategorisë |
| 6 | Shëno sendin si të kthyer |
| 0 | Dil (kërkon konfirmim me y/n) |

## Si të kontribuosh

1. Merr ndryshimet e fundit: `git pull`
2. Krijo një branch të ri: `git switch -c emri-i-branch`
3. Bëj ndryshimet dhe commit me mesazh të qartë
4. Dërgo branch-in: `git push -u origin emri-i-branch`
5. Hap një Pull Request drejt `main` dhe prit rishikimin e një anëtari

## Anëtarët

- Memli Aliu
- Amela Syla
- Lorik Rrustemi
