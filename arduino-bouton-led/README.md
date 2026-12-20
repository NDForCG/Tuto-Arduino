# Bouton poussoir Arduino : allumer une LED avec un bouton (INPUT_PULLUP et anti-rebond) 🔘

On allume une LED avec un bouton poussoir, puis on fait un vrai interrupteur : un appui allume, le suivant éteint. Pour les débutants : comment est fait un bouton, la broche qui flotte, `INPUT_PULLUP` (au repos `HIGH`, appuyé `LOW`), le front descendant, et l'anti-rebond avec `delay(20)`.

## Le montage

![Le montage](images/montage.png)

Bouton entre la broche 2 et la masse (GND) ; LED avec une résistance de 220 Ω entre la broche 9 et la masse.

## La démo

![Démo 1](images/demo-1.png)
![Démo 2](images/demo-2.png)

## Le code

Dans l'ordre de la vidéo :

1. [`bouton_led_simple`](bouton_led_simple/bouton_led_simple.ino) : la LED est allumée tant qu'on appuie.
2. [`bouton_bascule_sans_antirebond`](bouton_bascule_sans_antirebond/bouton_bascule_sans_antirebond.ino) : un appui change l'état de la LED, mais les rebonds du bouton font n'importe quoi (le programme raté de la vidéo).
3. [`bouton_bascule`](bouton_bascule/bouton_bascule.ino) : **le programme final**, le même avec `delay(20)` à la fin de `loop` (anti-rebond).

Carte : Arduino Uno. Dans l'IDE Arduino, ouvre le fichier `.ino` (le dossier du croquis garde le même nom que le fichier).

## Matériel

Arduino Uno, platine d'essai, bouton poussoir, LED, résistance 220 Ω, fils, câble USB.

Animation et voix de synthèse de la chaîne NabilByte.
