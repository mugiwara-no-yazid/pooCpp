#include <iostream>
#include <string>
using namespace std;

class Banque{
    public:
    static double taux1 ;
    static double taux2 ;
};

double Banque::taux1 =0.01;
double Banque::taux2=0.02;

class Client{
    private :
        string nom;
        string ville;
    public :
    Client() : nom(""), ville("") {}

        Client(string nom,string ville)
        {
            this->nom=nom;
            this->ville=ville;
        }

        Client(const Client& c)
        {
            this->nom=c.getNom();
            this->ville=c.getVille();
        }

        void setNom(string nom)
        {
            this->nom=nom;
        }

         void setVille(string ville)
        {
           this->ville=ville;
        }

       string getNom() const
        {
            return this->nom;
        }

         string getVille() const 
        {
            return this->ville;
        }
};

class Compte{
    private: 
        Client c;
        double solde1;
        double solde2;
    public :
    Compte(double solde1,double solde2, Client c)
        {
            this->solde1 = solde1;
            this->solde2 = solde2;
            this->c=c;
        }
        void afficherClient() {
        cout << "Client " << this->c.getNom() << " de " << this->c.getVille() << endl;
        cout << "   Compte courant : " << this->solde1 << " francs" << endl;
        cout << "   Compte épargne : " << this->solde2 << " francs" << endl;
        }

        // Cette fonction ajoute les intérêts au solde d'un compte
        void bouclerCompte() {
            this->solde1 = (Banque::taux1 * this->solde1) + this->solde1;
            this->solde2 = (Banque::taux2 * this->solde2) + this->solde2;
        }
};

int main ()
{
    
    Client c1 ("Pedro","Genève");
    Client c2 ("Alexandra","Lausanne");
    Compte cmt1 (1000.0,2000.0,c1);
    Compte cmt2(3000.0,4000.0,c2);
    cout << "Données avant le bouclement des comptes :" << endl;
    cmt1.afficherClient();
    cmt2.afficherClient();
    cmt1.bouclerCompte();
    cmt2.bouclerCompte();
    cout << "Données apres le bouclement des comptes :" << endl;
    cmt1.afficherClient();
    cmt2.afficherClient();
    return 0;
}