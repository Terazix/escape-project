# EscapeProject

Escape game à la première personne fait sous Unreal Engine 5.6, en C++ et Blueprints. C'est un projet de troisième année à GTech, fait à deux en deux semaines (janvier-février 2026).

On est enfermé dans une station spatiale et il faut remettre le courant pour avancer. On récupère une batterie, on la branche, et ça réactive les énigmes qui ouvrent les portes : un code à recomposer avec des cubes, et un chemin de dalles qui s'allume et qu'il faut retenir.

## Comment c'est fait

Tout ce qu'on peut utiliser dans le jeu passe par la même interface C++ (`IInteractable`). Le joueur lance un rayon devant lui, et si l'objet touché implémente l'interface, il réagit. Les énigmes ont aussi une interface pour le courant (`IPowerableInterface`), donc une batterie peut alimenter n'importe laquelle sans la connaître.

La logique est en C++ dans `Source/EscapeProject`. Les Blueprints servent pour les visuels, les sons et les réglages dans l'éditeur.

## Qui a fait quoi

J'ai fait le système d'interaction, les énigmes, les batteries et la lampe torche. Simon a fait le menu principal et le menu pause.

## Lancer le projet

Les décors, les modèles 3D et les sons viennent de Fab, LaSonothèque et Freesound. Je ne peux pas les republier, donc ils ne sont pas dans ce dépôt. Le niveau principal n'y est pas non plus, parce qu'il est construit avec. On peut lire le code et ouvrir les Blueprints, mais pas jouer au jeu complet.

Il faut Unreal Engine 5.6 et Visual Studio 2022. Clic droit sur `EscapeProject.uproject`, puis « Generate Visual Studio project files ». Ensuite on compile et on ouvre le projet.

| Touche | Action |
|---|---|
| ZQSD | Se déplacer |
| Souris | Regarder |
| E | Interagir |
| A | Lampe torche |
| Espace | Sauter |
| Tab | Pause |
