📘 CPP04 — Forme canonique, classes abstraites et interfaces en C++

Le projet CPP04 explore des concepts avancés de la programmation orientée objet en C++. L’objectif est de maîtriser la structure des classes, la gestion des objets et le polymorphisme à travers des classes abstraites, des interfaces et la forme canonique.

🔑 Concepts abordés

1. Forme canonique

Chaque classe respecte la forme canonique : constructeur par défaut, constructeur de copie, opérateur d’affectation et destructeur.

Cela garantit que les objets sont correctement initialisés, copiés et détruits, et que la gestion de la mémoire est fiable.

Permet également de faciliter le polymorphisme et la réutilisation du code.

2. Classes abstraites

Une classe abstraite sert de base pour d’autres classes et ne peut pas être instanciée directement.

Elle définit un contrat pour ses classes dérivées, en incluant des méthodes virtuelles pures (virtual ... = 0) que chaque classe dérivée doit implémenter.

Permet de créer des hiérarchies flexibles et extensibles.

3. Interfaces

Une interface est une classe abstraite pure contenant uniquement des méthodes virtuelles pures.

Elle définit un ensemble de comportements obligatoires pour toutes les classes qui l’implémentent, assurant la cohérence et la compatibilité des objets.

4. Méthodes virtuelles

Méthodes virtuelles pures : doivent être redéfinies dans les classes dérivées pour fournir un comportement spécifique.

Méthodes virtuelles classiques : peuvent être redéfinies mais offrent un comportement par défaut, ce qui permet une certaine flexibilité.

Permettent le polymorphisme dynamique, c’est-à-dire d’utiliser des objets différents via un pointeur ou une référence à la classe de base.

5. Gestion des attributs et comportements hérités

Les classes dérivées héritent des attributs et méthodes de la classe de base.

Elles peuvent spécialiser certaines méthodes ou ajouter des fonctionnalités supplémentaires.

Assure la réutilisation du code et l’extensibilité de la hiérarchie.


🛠️ Compilation et tests

Le projet est compilé avec les standards modernes de C++ et inclut des tests pour :

Vérifier la forme canonique des classes et la gestion correcte des objets.

Tester le fonctionnement des classes abstraites et interfaces.

Observer le polymorphisme dynamique et la redéfinition des méthodes.

Confirmer que les classes dérivées peuvent spécialiser ou étendre les comportements de la classe de base.