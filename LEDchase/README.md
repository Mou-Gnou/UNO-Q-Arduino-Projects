# LEDchase : chenillard à 8 LED sur Arduino UNO Q

Huit LED s’allument l’une après l’autre, de D2 à D9, puis la séquence recommence.

![Montage sur breadboard](img/Setup.jpg)

## Matériel

- 1 Arduino UNO Q
- 1 breadboard
- 8 LED (4 rouges, 4 jaunes, en alternance)
- 8 résistances de 680 Ω
- 9 fils de liaison (8 pour les signaux, 1 pour la masse)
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

Chaque LED suit le même chemin : **broche → résistance 680 Ω → anode (patte longue) → cathode (patte courte) → rail − → GND**.

![Câblage côté carte : D2 à D9 et GND](img/Setup1.jpg)

## Fonctionnement des LED

1. Au démarrage, `setup()` configure les broches D2 à D9 en sorties et éteint toutes les LED.
2. `loop()` allume la LED 1 pendant 500 ms, puis l’éteint.
3. La LED 2 prend aussitôt le relais, et ainsi de suite jusqu’à la LED 8.
4. La séquence repart de la LED 1, sans fin.

Une seule LED est allumée à la fois, ce qui donne l’impression d’un point lumineux qui se déplace. Un cycle complet dure **4 secondes** (8 × 500 ms).

| Étape | Temps | Broche | LED allumée |
|---|---|---|---|
| 1 | 0,0 à 0,5 s | D2 | 1 (rouge) |
| 2 | 0,5 à 1,0 s | D3 | 2 (jaune) |
| 3 | 1,0 à 1,5 s | D4 | 3 (rouge) |
| 4 | 1,5 à 2,0 s | D5 | 4 (jaune) |
| 5 | 2,0 à 2,5 s | D6 | 5 (rouge) |
| 6 | 2,5 à 3,0 s | D7 | 6 (jaune) |
| 7 | 3,0 à 3,5 s | D8 | 7 (rouge) |
| 8 | 3,5 à 4,0 s | D9 | 8 (jaune) |

Pour changer la vitesse, modifier la valeur de `delay(500)` dans [`LEDchase.ino`](LEDchase.ino).

## Téléversement

Ouvrir le dossier `LEDchase` dans VS Code avec l’extension Arduino Maker Workshop, puis **Compile** et **Upload**. La configuration complète est décrite dans le [README principal](../README.md).

## Crédit

Programme d’après Dogan Ibrahim (indiqué dans l’en-tête du sketch).
