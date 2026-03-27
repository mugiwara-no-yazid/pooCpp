#include <iostream>
using namespace std;
class Compte{
    private:
        int solde;
    public: 
    Compte(int dep)
    {
        this->solde = dep;
        cout<<"Compte ouvert avec "<<this->solde<<" euros."<<endl;
    }
    void deposer(int depot)
    {
        this->solde += depot;
        cout<<"Dépôt de "<<depot<<" euros. Solde :"<< this->solde<<" euros."<<endl;
    }
    void retirer(int retrait)
    {
        this->solde -= retrait;
        cout<<"Dépôt de "<<retrait<<" euros. Solde :"<< this->solde<<" euros."<<endl;
    }
    ~Compte()
    {
        cout<<"Compte clôturé. Solde final :"<<this->solde<<" euros."<<endl;
    }
};

int main() {
    Compte c(100);
    c.deposer(50);
    c.retirer(30);
    return 0;
}
