**Français** | [English](README.en.md)

# Configurer l'Arduino UNO Q dans VS Code

Programmer le microcontrôleur (MCU) de l'Arduino UNO Q depuis Visual Studio Code, uniquement via l'interface graphique, sans modifier de fichier de configuration à la main.

> Ce tutoriel couvre **uniquement le MCU** (STM32U585). La partie Linux (MPU) n'est pas traitée.

## Sommaire

- [Matériel et prérequis](#matériel-et-prérequis)
- [1. Installer le support de la carte](#1-installer-le-support-de-la-carte)
- [2. Installer l'extension VS Code](#2-installer-lextension-vs-code)
- [3. Créer un sketch](#3-créer-un-sketch)
- [4. Sélectionner la carte et le port](#4-sélectionner-la-carte-et-le-port)
- [5. Créer un profil](#5-créer-un-profil)
- [6. Compiler et téléverser](#6-compiler-et-téléverser)
- [Dépannage](#dépannage)
- [Sources](#sources)

## Matériel et prérequis

- [Arduino UNO Q, 4 Go de RAM / 32 Go eMMC](https://store.arduino.cc/products/uno-q-4gb) (modèle utilisé ici)
- Un câble USB-C transportant les données
- Windows 10 ou supérieur
- [Visual Studio Code](https://code.visualstudio.com/)
- [Arduino IDE](https://www.arduino.cc/en/software/)

## 1. Installer le support de la carte

1. Installer puis ouvrir Arduino IDE.
2. Ouvrir le **Boards Manager** et chercher `arduino uno q`.
3. Installer **Arduino Q Boards** (par Arduino).
4. Fermer le Boards Manager.

![Boards Manager avec Arduino Q Boards](images/01-boards-manager.png)

## 2. Installer l'extension VS Code

Dans l'onglet **Extensions** de VS Code, installer **Arduino Maker Workshop** (par TheLastOutpostWorkshop).

![Extension Arduino Maker Workshop](images/02-extension-maker-workshop.png)

## 3. Créer un sketch

Ouvrir Arduino Maker Workshop, saisir un nom (ici `RGBFlash`), puis cliquer sur **Create New Sketch**.

![Création d'un sketch](images/03-nouveau-sketch.png)

## 4. Sélectionner la carte et le port

Dans **Sketch Configuration**, cliquer sur **Select your board**.

![Bouton Select your board](images/04-select-board.png)

Ouvrir **Arduino Q Boards by Arduino**, puis choisir **Arduino UNO Q**.

![Choix de la carte](images/05-choix-carte.png)

Revenir sur **Home** et choisir le port dans **Upload Port**. Ici `COM3` : le numéro peut être différent sur votre PC.

![Sélection du port](images/06-port-upload.png)

## 5. Créer un profil

Dans **Profiles Manager**, saisir un nom (ici `UNO_Q`), cliquer sur **Create a new profile**, puis le sélectionner comme profil par défaut.

Le profil est enregistré dans le fichier `sketch.yaml` du sketch. Il conserve la configuration de la carte et des dépendances pour ce projet.

![Profiles Manager](images/07-profil.png)

## 6. Compiler et téléverser

Coller ce code de test dans le fichier `.ino` :

```cpp
// La LED intégrée de l'UNO Q est active à l'état bas : LOW l'allume
void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, LOW);   // allumée
  delay(1000);
  digitalWrite(LED_BUILTIN, HIGH);  // éteinte
  delay(1000);
}
```

Enregistrer, puis cliquer sur **Compile** et ensuite sur **Upload**. La LED rouge doit clignoter.

## Dépannage

| Problème | Piste |
|---|---|
| Aucun port proposé | Changer de câble ou de port USB, puis actualiser la liste |
| Carte absente de la liste | Vérifier l'installation d'**Arduino Q Boards** |
| Téléversement réussi mais rien ne clignote | Un [cas signalé sous Arduino IDE](https://forum.arduino.cc/t/uno-q-led-builtin-led3-r-does-not-blink-under-ide-2-3-7/1442280) a été résolu avec **Tools > Startup mode > Immediate**, puis un nouveau téléversement |

## Sources

- [VScode + Arduino: Maker Workshop install tutorial](https://www.youtube.com/watch?v=7lA5iIJi72c) (vidéo)
- [Documentation officielle de l'UNO Q](https://docs.arduino.cc/tutorials/uno-q/user-manual/)
