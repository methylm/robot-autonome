
## quelques indications pour les diagrammes du projet on utilise plantuml pour rendre les diagrammes, et mermaid si besoin mais pas obligatoire

#### mermaid 

il faut créer un fichier markdown, puis faire :

```mermaid 
<LEDIAGRAMME A FAIRE>
 ```

Utiliser l'extension mermaid preview et un bouton "edit diagram" apparait juste au dessus du code du diagramme, on peut le
visualiser comme ça, sinon, ctrl-shit-v

#### plantuml

mettre 
"""{
    "plantuml.render": "Local",
    "plantuml.exportFormat": "svg",
    "plantuml.exportOutDir": "docs/exports"
}""" 
dans .vscode/settings.json (le créer si besoin)
puis ctrl-shift-p generate current diagram
pour exporter, plantuml, export current diagram

pour générer les svgs des diagrammes :
Aller dans modele-latex/scripts/
chmod +x generate-svgs.sh
./generate-svgs.sh -p ./diagrams -s ./exports
(le script est dans /scripts)
