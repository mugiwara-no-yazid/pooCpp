#include <iostream>
using namespace std;

class File {
private:
    int* tableau;
    int capacite;
    int taille;

public:
    // Constructeur
    File(int cap) {
        capacite = cap;
        taille = 0;
        tableau = new int[capacite];
        cout << "File créée (capacité : " << capacite << ")." << endl;
    }

    // Destructeur
    ~File() {
        delete[] tableau;
        cout << "File détruite, mémoire libérée." << endl;
    }

    // Ajouter un élément
    void ajouter(int valeur) {
        if (taille < capacite) {
            tableau[taille] = valeur;
            taille++;
            cout << valeur << " ajouté." << endl;
        } else {
            cout << "File pleine, impossible d'ajouter " << valeur << "." << endl;
        }
    }

    // Afficher le contenu
    void afficher() {
        cout << "Contenu : ";
        for (int i = 0; i < taille; i++) {
            cout << tableau[i];
            if (i < taille - 1) cout << " ";
        }
        cout << endl;
    }
};

int main() {
    File f(5);
    f.ajouter(10);
    f.ajouter(20)   ;
    f.afficher();
    return 0;
}
/**```

---

**Sortie obtenue :**
```
File créée (capacité : 5).
10 ajouté.
20 ajouté.
Contenu : 10 20
File détruite, mémoire libérée.*/