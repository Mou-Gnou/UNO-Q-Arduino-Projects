**Français** | [English](README.en.md)

# LEDbinaryCount : compteur binaire 8 bits sur Arduino UNO Q

Huit LED affichent en binaire un compteur qui va de 0 à 255, avec une valeur toutes les 500 ms.

https://github.com/user-attachments/assets/5fff56f6-1614-4073-8534-a57a63899000

![Montage sur breadboard](../LEDchase/img/Setup.jpg)

*Même montage que [LEDchase](../LEDchase/README.md).*

## Matériel

- 1 Arduino UNO Q
- 1 breadboard
- 8 LED (4 rouges, 4 jaunes, en alternance)
- 8 résistances de 680 Ω
- 9 fils de liaison
- 1 câble USB-C transportant les données

## Diagramme de branchements

```mermaid
flowchart LR
    subgraph UNO["Arduino UNO Q"]
        D2
        D3
        D4
        D5
        D6
        D7
        D8
        D9
        GND
    end

    D2 --- R1["680 Ω"] -->|"anode → cathode"| L1(("LED 1<br>rouge"))
    D3 --- R2["680 Ω"] --> L2(("LED 2<br>jaune"))
    D4 --- R3["680 Ω"] --> L3(("LED 3<br>rouge"))
    D5 --- R4["680 Ω"] --> L4(("LED 4<br>jaune"))
    D6 --- R5["680 Ω"] --> L5(("LED 5<br>rouge"))
    D7 --- R6["680 Ω"] --> L6(("LED 6<br>jaune"))
    D8 --- R7["680 Ω"] --> L7(("LED 7<br>rouge"))
    D9 --- R8["680 Ω"] --> L8(("LED 8<br>jaune"))

    L1 & L2 & L3 & L4 & L5 & L6 & L7 & L8 --- RAIL["Rail − de la breadboard"]
    RAIL --- GND
```

## Fonctionnement des LED

Chaque LED représente un bit : **allumée = 1, éteinte = 0**. D2 porte le bit de poids faible.

| Broche | LED | Bit | Valeur |
|---|---|---|---|
| D2 | 1 | 0 | 1 |
| D3 | 2 | 1 | 2 |
| D4 | 3 | 2 | 4 |
| D5 | 4 | 3 | 8 |
| D6 | 5 | 4 | 16 |
| D7 | 6 | 5 | 32 |
| D8 | 7 | 6 | 64 |
| D9 | 8 | 7 | 128 |

La valeur affichée est la somme des valeurs des LED allumées. Exemple : D2 et D4 allumées = 1 + 4 = **5**.

| Nombre | Binaire (D9 → D2) | LED allumées (broches) |
|---|---|---|
| 1 | `00000001` | D2 |
| 2 | `00000010` | D3 |
| 3 | `00000011` | D2, D3 |
| 5 | `00000101` | D2, D4 |
| 10 | `00001010` | D3, D5 |
| 128 | `10000000` | D9 |
| 255 | `11111111` | D2, D3, D4, D5, D6, D7, D8, D9 |
| 0 | `00000000` | aucune |

Le premier nombre affiché est 1. Après 255, le compteur revient à 0. Un cycle de 256 valeurs dure **128 secondes**.

## Le code

- `setup()` configure D2 à D9 en sorties et éteint tout avec `ALLOFF()`.
- `loop()` incrémente `count`, l’affiche, puis attend 500 ms.
- `WritePort()` extrait chaque bit avec `(value >> i) & 0x01` et l’écrit sur la broche correspondante.

## Téléversement

Ouvrir le dossier `LEDbinaryCount` dans VS Code avec l’extension Arduino Maker Workshop, puis **Compile** et **Upload**. La configuration complète est décrite dans le [README principal](../README.md).

## Crédit

Programme d’après Dogan Ibrahim (indiqué dans l’en-tête du sketch).
