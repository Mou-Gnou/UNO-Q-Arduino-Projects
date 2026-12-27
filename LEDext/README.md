**Français** | [English](README.en.md)

# LEDext : faire clignoter une LED externe avec l’Arduino UNO Q

Une LED rouge branchée sur la broche D2 s’allume 1 seconde, puis s’éteint 1 seconde, en boucle.

![Montage sur breadboard](img/setup.jpg)

## Matériel

- 1 Arduino UNO Q
- 1 breadboard
- 1 LED rouge
- 1 résistance de 680 Ω
- 2 fils de liaison
- 1 câble USB-C transportant les données

## Diagramme de branchements

```mermaid
flowchart LR
    D2["UNO Q : broche D2"] --- R["Résistance 680 Ω"]
    R -->|"anode → cathode"| L(("LED rouge"))
    L --- RAIL["Rail − de la breadboard"]
    RAIL --- GND["UNO Q : GND"]
```

Le courant suit ce chemin : **D2 → résistance → anode (patte longue) → cathode (patte courte) → rail − → GND**.

La résistance limite le courant pour protéger la LED et la broche.

## Fonctionnement de la LED

1. `setup()` configure la broche D2 en sortie.
2. `loop()` met D2 à l’état haut : la LED s’allume pendant 1 seconde.
3. D2 passe à l’état bas : la LED s’éteint pendant 1 seconde.
4. La séquence recommence sans fin, avec un cycle de 2 secondes.

Pour changer la vitesse, modifier les deux valeurs de `delay(1000)` dans [`LEDext.ino`](LEDext.ino).

## Téléversement

Ouvrir le dossier `LEDext` dans VS Code avec l’extension Arduino Maker Workshop, puis **Compile** et **Upload**. La configuration complète est décrite dans le [README principal](../README.md).

## Crédit

Programme d’après Dogan Ibrahim (indiqué dans l’en-tête du sketch).
