#### SAE ROBOT AUTONOME

//////////////////////////////////////////////////////
//////////////////////////////////////////////////////

pour initialiser le projet :

- installez GIT
- placer vous dans un dossier vierge 
- ouvrer un terminal (dans votre IDE ou directement)
- executer la commande "git clone https://github.com/methylm/robot-autonome.git"

//////////////////////////////////////////////////////
//////////////////////////////////////////////////////
//////////////////////////////////////////////////////
//////////////////////////////////////////////////////

le code initial du robot est dans "resources/ELEGOO TumbllerV1.1-2024.03.01-initial/Tumbller_Code_20240301"

le code refait du robot est dans "resources/ELEGOO TUMBLLER 2026/firmware" (encore à réaliser)

//////////////////////////////////////////////////////
//////////////////////////////////////////////////////
//////////////////////////////////////////////////////
//////////////////////////////////////////////////////

lien du dépôt du code initial
https://github.com/elegooofficial/ELEGOO-TumbllerV1.1-Self-Balancing-Car-Tutorial

lien du dépôt privé
https://github.com/methylm/robot-autonome

///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////
RETOUR DU JALON 1
///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////

couleur des références
harmoniser les diagrammes
(les faire plus simples ou conformes aux diagrammes habituels)

mesurer le bus 5V
en charge et en repos, à vide
comment les bus 5v sont (propre ou dégeulasse)
faire tableau des mesures

///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////

#### HIERARCHIE DES FICHIERS DU PROJET

- documents/ -> documents textuels relatifs au projet ou à son avancement
- modele-latex/ -> modèle latex pour générer le rapport
- resources/ -> dossier constructeur du robot, et la refonte du code pour notre projet

#### LES BRANCHES DU PROJET

- la branche principale [main]
il s'agit de la branche de "présentation" du projet, code fonctionnel et documentation à jour

- la branche liée à la rédaction de documents qui ne sont pas latex [documents-words]
il s'agit de la branche utilisée pour rédiger certains documents ou livrables

- la branche liée au développement du code refait [code-development]
la branche de travail sur le code, développement, intégration, tests, documentation

la rédaction du rapport en latex se fait au fur et à mesure dans la branche [code-developmen]

#### NOTICE POUR RECUPERER LE PROJET SANS CONNAITRE LA PROCEDURE GIT/GITHUB

Aller sur le site github avec le lien donné qui pointe vers le dépôt git du projet de notre groupe.

Sur cette page, il y a une interface assez complète. Les éléments les plus importants à identifier sont :
- le sélecteur de branche visible sur la page
- la hiérarchie des fichiers et dossier présents dans cette branche visible
-le fichier visible en gros par son contenu

Pour récupérer le projet et commencer à travailler dessus, il y a deux manières principalement :
- se placer dans un dossier vide, executer dans un terminal git clone suivi de l'url du dépôt github du projet (l'adresse qu'on a donné puis ajouter .git à la fin). Alternativement, le bouton vert "Code" montre le lien https, à copier, pour faire cette procédure.
- se placer dans un dossier, pour notre projet idéalement vide mais il est possible de récupérer des dépôt dans un projet git déjà existant
et de réaliser soit des sous-modules git ou alors des sub-tree. Mais nous n'irons pas jusqu'à expliquer cela car nous n'en aurons pas besoin.
Dans un terminal dans ce dossier, executer "git init" puis "git remote add origin" suivi de l'url du dépôt github, puis executer "git fetch", puis "git pull". On récupère ainsi les fichiers du projet présents sur la branche par défaut du dépôt distant github.
On crée ensuite une nouvelle branche à partir de la branche par défaut, qui est appelée "main" avec "git branch main nom-de-la-nouvelle-branche"
puis on s'y déplace avec "git switch nom-de-la-nouvelle-branche". une fois des modifications effectuée, executer "git add ." ou "git add nom-du-fichier-crée-à-enregistrer-par-git", puis "git commit -m 'message du commit qui sera visible avec son identifiant'", puis "git push origin" ou "git push origin nom-de-la-branche-a-push".

Il est important de mettre le chemin relatif de tout dossier ou fichier que l'on ne veut pas enregistrer dans l'arbre git dans le fichier .gitignore, à créer si besoin, à la racine du projet. Attention, pour qu'il soit effectif, il doit lui-même être intégré avec git add .gitignore puis commit.

La plupart des problèmes rencontrés lors du développement sont réversibles.
Les commandes à rechercher en premier, car les plus utilisées. Aussi, elles ont toutes des paramètres très détaillés et très utiles.
Il est possible de créer ses propres commandes git, pour simplifier ou donner des détails dont vous avez besoin avec.
pour créer une nouvelle commande git ça se fait avec les alias : git config --global alias.st status (ici "st" est la nouvelle commande, qui executera "(git) status", pour des commandes plus longues, mettre entre guillemets : "status --short" par exemple qui executera "git status --short" quand j'appelerai "git st").

Pour des cas de fichiers ajoutés qui sont trop volumineux et ne passent pas dans github, pour les retirer du dépôt, utiliser le paquet filter-repo de git.

git fetch
git init
git stash (pop)
git pull
git push (origin)
git remote (show)
git branch (-r --list)
git reflog
git reset (HEAD) (--hard) (attention à ce --hard, il va simplement retirer toutes les modifications locales effectuées depuis le dernier commit)
git add
git remove (rm -rf)









