## le projet est versionné avec le logiciel git, puis mis à disposition au groupe avec la plateforme Github sur un dépôt privé accessible uniquement aux membres qui y ont accès.

#### GIT

git est un logiciel de versionnage, en clair, le dossier du projet et ses documents, ainsi que le code du robot, va évoluer dans le temps. Afin de rendre le dévelopement de tout ça fluide, sans problème, et accessible à tous facilement, on utilise git. On va pouvoir associer un ensemble de fichiers (toute sorte de fichier, documents, code, configuration etc) avec une version datée de leur dernière modification.
Cet ensemble va pouvoir être "figé" et s'il est comme on le veut, fonctionnel etc, on va le déclarer comme "version principale". Depuis cette version principale on va pouvoir créer une "branche" c'est à dire 
un nouvel ensemble, qui a un lien de parenté avec la branche parent, et dans laquelle chaque modification sera consigné "dans la branche". Ainsi, on va pouvoir avoir une branche avec le code fonctionnel, puis avec le temps on va créer une branche qui va reprendre ce code fonctionnel et dans laquelle on va implémenter la nouvelle mécanique, avec sa configuration, intégration, tests, et dès que tout est validé dans cette branche, on peut venir joindre ses modifications divergentes par rapport à sa branche parente, dans la branche parente. La version utilisée de cette branche principale dont on aura intégrée les modifications sera différente.
Git a son propre vocabulaire, on s'en tiendra aux fondamentaux. "pousser" ("push") veut dire envoyer vers le dépôt distant et "tirer" ("pull") veut dire récupérer des modifications distantes.

Git prévoit plein de mécanismes différents pour répondre à des situations bien précises. Certaines d'entres elles pourront être documentée ici à l'avenir.

#### GITHUB

Github est la plateforme d'hébergement des projets (appelés "dépôts" git). On y crée un compte, puis on peut l'utiliser pour envoyer notre projet versionné avec git, dans un stockage distant, partageable avec d'autres personnes (publiquement ou de manière privée). Github permet de faire beaucoup plus que du stockage distant mais nous n'auront pas besoin d'autres mécaniques que cette plateforme met à disposition.
Le dépôt du projet est partagé aux autres membres du groupe, ils pourront initialiser une version du projet distante, apporter des modifications dans les différentes branches, puis faire des "PULL-REQUEST" (abbrégées "PR") qui est la mécanique pour Github de dire "un utilisateur propose de pousser des modifications dans une branche" et le développeur du dépôt pourra voir les modifications proposées, décider quoi garder fichier par fichier ligne par ligne s'il y a des conflits (chevauchements ou modifications incompatibles nécessitant intégration manuelle). Si la PR est validée, les modifications proposées intègrent la branche dans un nouveau commit.

#### PROCEDURES A CONNAITRE SI BESOIN

(uniquement si nécéssaire "git reset --soft HEAD~1") git stash \ git pull \ git stash pop \ git add . \ git commit -m "...." \ git push origin

