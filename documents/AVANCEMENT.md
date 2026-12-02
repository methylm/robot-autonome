
L'objectif de la séance 3 et d'avoir identifié les mécanismes principaux 
du code d'origine, les fonctions et variables principales, l'appel de la fonction
qui va effectuer l'acquisition des données, actualiser le filtre de Kalman, 
et actualiser les consignes de mouvement du robot (elles ne sont pas toutes
effectuées à la même fréquence).

Le code d'origine est composé d'un fichier Tumbbler.ino qui est le point d'entrée
du firmware, c'est le fichier à compiler (avec tous les autres fichiers présents 
dans le même dossier racine).

Une partie de la compléxité du code est déportée dans des fichiers séparés.
Ainsi que le code relatif à l'initialisation des capteurs par exemple.

L'objectif de la séance 4 était d'avoir un code épuré (donc en ne gardant de l'original
que ce qui est nécessaire au projet, donc pas de bluetooth ou d'infrarouge pour l'instant,
ni de mode d'éclairage, on garde uniquement la base avec l'asservissement par le filtre de Kalman,
puis les modes de mouvements).

On garde dans un dossier, le code d'origine en référence avant quoi que ce soit.
Le code actuel présente plusieurs domaines, parfois recoupés entre eux.
Le code d'origine téléversé sur le robot est fonctionnel, les modes de mouvements d'origine
sont fonctionnels.

Dans un premier temps, on regarde l'utilité de chaque fichier, car les responsabilités
sont un minimum déportées bien que pas vraiment séparées initialement. Ca sera 
une tâche à faire lors de la refonte : bien séparer les responsabilités entre 
elles : initialisation des broches/interuptions, machines à état, acquisition
(routine périodique), execution principale, arrêts, calculs complexes, enregistrement
des données, communication I2C/IR/Bluetooth/Wifi.

-Tumbller.ino : Initialisation du robot, branchement de l'état du mode 
de fonctionnement et de la logique de mouvement à adopter. A revoir complètement
-BalanceCar.h : Lecture des capteurs et calcul de l'équilibre (5ms soit 200Hz). 
A revoir complètement
-Command.h : lecture des appuis boutons et commandes bluetooth. A revoir également
-mode.h : Définit les enums de modes de mouvement et fonctionnement, à revoir dans
notre cas
-Ultrasonic.h : Mesure de la distance frontale et gestion de l'infrarouge
latéral ainsi que le suivi et l'évitement des obstacles. A revoir completement
-Rgb.h : Gère les animations de LED, et les alertes lumineuses. A revoir completement
pour garder que le nécessaire
-voltage.h : Mesure de la tension de la batterie, coupe les moteurs si trop basse 
-Pins.h : Regroupe les numéros de broches et le nombre des leds présentes. A garder
-KalmanFilter.cpp : calcul l'inclinaison à partir de l'accéléromètre et
le gyroscope. A garder
-KalmanFilter.h : Déclare les fonctions et les variables du filtre. A garder
-MPU6050.cpp : Initialise l'accéléromètre et le gyroscope. A garder
-MPU6050.h : Déclare les fonctions et registres du pilote MPU6050. A garder
-I2Cdev.cpp : Lecture/Ecriture des données sur le bus I2C. A garder
-I2Cdev.h : Déclare les fonctions de communication I2C. A garder
-MsTimer2.cpp : Objet qui va déclencher le calcul de l'équilibre toutes
les 5ms. A garder
-MsTimer2.h : Déclare les fonctions de configuration et de commande du timer.
A garder
-PinChangeInt.h : Gère les interuptions utilisées par l'encodeur droit et
le capteur ultrason. A garder
-Adafruit_NeoPixel.cpp : Envoie les commandes de trames pour les leds Rgb
programmables de la série NEOPIXEL (WS28...). A garder
-Adafruit_NeoPixel.h : Déclare les fonctions pour la commande des leds programmables. A garder
-helper_3dmath.h : Calculs de vecteurs et quaternions. A supprimer car non 
utilisé
-.vscode/arduino.json : fichier de configuration vscode. (A supprimer selon l'IDE utilisé)
-.vscode/c_cpp_properties.json : fichier de configuration vscode. A supprimer selon le besoin

Pour le fichier Tumbbler.ino, les fonctions et leur rôle sont cités ci-dessous :

setup() : Initialise le port série à 9600 baud/s. Initialise le bouton, ainsi que 
les capteurs, les LED, la mesure de tension et l’asservissement.
loop() : Execute les fonctions de lecture principales, boutons, commandes bluetooth, 
déclenche les mesures ultrasonores et tension de la batterie. Actualise les modes
de fonctionnement et les leds. Envoie l'angle de Kalman estimé sur le port série.
Déclenche le démarrage automatique à 2s d'execution. 
keyEventHandle() : Oriente les commandes du boutons ou bluetooth pour choisir un
déplacement, changer de mode, régler les leds, déclencher le rebond et le démarrage.
setMotionState() : Assigne les valeurs de consignes de vitesse linéaire et angulaire.
Gère aussi les transitions de démarrage et la sortie de l'état d'arrêt selon un temps
donné et l'inclinaison.
functionMode() : Change la logique de mouvement utilisé pour déplacer le robot, 
soit suivi, évitement. La partie IRREMOTE est vide.

Les autres fichiers apportent des fonctions de calculs ou d'initialisation.

A première vue, le plan d'épuration se ferait en plusieurs étapes :
-refactoriser le fichier Tumbbler.ino, pour mieux se représenter la boucle d'execution principale
-refactoriser ou déplacer une partie de la logique de Tummbbler.ino et de certains fichiers,
de manière à bien identifier les responsabilités et surtout pour pouvoir tester certains
blocs de logique de manière unitaire. A terme, le code doit pouvoir être maintenu 
de manière singulière sans que l'ajout de fonctionalitées nécessitent des changements 
à plusieurs endroits différents du code. 
Si possible enforcer de la programmation objet, et des interfaces précises.
Un changement dans le code ne doit pas avoir d'impact importants ailleurs dans le code.
Un changement dans les domaines doit pouvoir se faire de manière directe, les blocs logiques
doivent pouvoir être modulaires, que ce soit étendre la communication IR/Bluetooth,
l'enregistrement des données, un nouveau mode de fonctionnement, une nouvelle sécurité.

Pour la séance 6, on va refactoriser le code. L'idée est que on copie tout le code initial, puis on isole le fichier
principal Tumbller.ino. Un plan peut être précisé de la manière suivante :
1. identifier quelles sont les responsabilités
2. les isoler une par une, par exemple, prendre les consignes du sens de rotation du moteur, les isoler
3. Ecrire un test de non-régression avant de commancer l'épuration
4. Extraire des fonctions de calculs génériques, comme dans BalanceCar.h, maj de l'inclinaison,
relevés des encodeurs, correction de la consigne de vitesse et de rotation
5. Créer des diagrammes pour représenter la boucle d'éxécution des fonctions principales
(d'abord pour le code initial)
6. Identifier des constantes non nommées, et les faire remonter 








