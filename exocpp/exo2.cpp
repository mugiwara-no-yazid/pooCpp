#include <iostream>
#include <cstring>
using namespace std;

class Fleur{
    private:
    char nom[20];
    char couleur[20];
    public :
        Fleur(const char * nom,const char * couleur){
            strcpy(this->nom , nom);
            strcpy(this->couleur ,couleur);
            cout <<this->nom<<" fraichement cueillie"<<endl;
        }

        Fleur (const Fleur& f2){
            strcpy(this->nom , f2.nom);
            strcpy(this->couleur ,f2.couleur);
            cout <<"Fragile corolle taillée"<<endl;
        }

        void eclore(){
            cout <<"veine de "<<this->couleur<<endl;
        }
        ~Fleur()
        {
            cout<<"qu'un simple souffle ..."<<endl;
        }

};
int main ()
{
    Fleur fl("Violette", "bleu");
    Fleur f2(fl);
    cout<< "dans un cristal ";
    f2.eclore();
    cout<< "Donne un poème un peu fleur bleue"<< endl;
    cout << "ne laissant plus ";
    return 0;
}
